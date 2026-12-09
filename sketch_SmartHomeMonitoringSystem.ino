#include <WiFi.h>
#include <DHT.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

/************ PIN DEFINITIONS ************/
#define DHTTYPE DHT11
#define DHT_PIN 15

#define GAS_PIN 34
#define BUZZER_PIN 27

#define LDR_PIN 23     
#define LIGHT 26

/************ WIFI ************/
const char* ssid = "vivo Y100";
const char* password ="12345678";

/************ OBJECTS ************/
DHT dht(DHT_PIN, DHTTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(115200);

  Serial.println("===== SYSTEM STARTING =====");

  dht.begin();

  pinMode(GAS_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LDR_PIN, INPUT);
  pinMode(LIGHT, OUTPUT);

  digitalWrite(BUZZER_PIN, LOW);
  digitalWrite(LIGHT, LOW);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Connecting WiFi");

  Serial.print("Connecting to WiFi");

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  lcd.clear();
  lcd.print("WiFi Connected");
  delay(2000);
  lcd.clear();
}

void loop() {

  /************ MODE 1: TEMP + HUM ************/
  Serial.println("\n--- MODE 1: TEMPERATURE & HUMIDITY ---");

  float temp = dht.readTemperature();
  float hum = dht.readHumidity();

  lcd.clear();

  if (!isnan(temp) && !isnan(hum)) {
    Serial.print("Temperature: ");
    Serial.print(temp);
    Serial.println(" °C");

    Serial.print("Humidity: ");
    Serial.print(hum);
    Serial.println(" %");

    lcd.setCursor(0, 0);
    lcd.print("Temp:");
    lcd.print(temp);
    lcd.print("C");

    lcd.setCursor(0, 1);
    lcd.print("Hum:");
    lcd.print(hum);
    lcd.print("%");
  } else {
    Serial.println(" DHT SENSOR ERROR");
    lcd.print("DHT Error");
  }

  delay(1000);

  /************ MODE 2: GAS SENSOR ************/
  Serial.println("\n--- MODE 2: GAS SENSOR ---");

  int gas = analogRead(GAS_PIN);

  Serial.print("Gas Value: ");
  Serial.println(gas);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Gas Check");

  if (gas > 3000) {
    Serial.println("ALERT: SMOKE DETECTED!");
    digitalWrite(BUZZER_PIN, HIGH);

    lcd.setCursor(0, 1);
    lcd.print("SMOKE ALERT!");
  } else {
    Serial.println(" Air Quality Normal");
    digitalWrite(BUZZER_PIN, LOW);

    lcd.setCursor(0, 1);
    lcd.print("Air Normal");
  }

  delay(1000);

  /************ MODE 3: LDR ************/
  Serial.println("\n--- MODE 3: LDR LIGHT ---");

  int lightState = digitalRead(LDR_PIN);

  Serial.print("LDR State: ");
  Serial.println(lightState);

  lcd.clear();

  if (lightState == HIGH) {   // DARK
    Serial.println("DARK DETECTED → LED ON");

    lcd.setCursor(0, 0);
    lcd.print("Dark Mode");
    lcd.setCursor(0, 1);
    lcd.print("Lights ON");

    digitalWrite(LIGHT, HIGH);
    delay(1000);


  } else {   // BRIGHT
    Serial.println(" BRIGHT → LED OFF");

    lcd.setCursor(0, 0);
    lcd.print("Bright Mode");
    lcd.setCursor(0, 1);
    lcd.print("Lights OFF");

    digitalWrite(LIGHT, LOW);
    delay(600);
  }
}