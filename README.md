# ESP32 Servo Control Based on Air Humidity (DHT11)

## 📌 О проекте / About
Небольшой учебный проект на ESP32, демонстрирующий связку «датчик → микроконтроллер → исполнительный механизм». 
Система считывает влажность воздуха с датчика DHT11 и автоматически поворачивает сервопривод в зависимости от заданного порога влажности.

A small educational project on ESP32 demonstrating the "sensor → microcontroller → actuator" chain.
The system reads air humidity from a DHT11 sensor and automatically rotates a servo motor based on a configured humidity threshold.

## ⚙️ Компоненты / Components
- **Микроконтроллер:** ESP32 (DevKit V1 / WROOM-32)
- **Датчик:** DHT11 (влажность и температура воздуха)
- **Исполнительный механизм:** Сервопривод (SG90 / MG996R)
- **Язык:** C++ (Arduino IDE)
- **Библиотеки:** `DHT sensor library` (Adafruit), `ESP32Servo`

## 🧠 Логика работы / Logic
1. ESP32 считывает влажность воздуха с датчика DHT11.
2. Если влажность ниже 40% — сервопривод поворачивается на 90°.
3. Если влажность выше 50% — сервопривод возвращается в 0°.
4. Если влажность в диапазоне 40–50% — сервопривод остаётся в текущем положении (ожидание).

## 🔌 Схема подключения / Wiring
- **DHT11:**
  - VCC → 3.3V
  - GND → GND
  - DATA → GPIO 4
- **Сервопривод:**
  - Красный (VCC) → VIN (5V)
  - Коричневый/Чёрный (GND) → GND
  - Оранжевый/Жёлтый (Signal) → GPIO 5

## 🛠️ Запуск / How to Run
1. Установите Arduino IDE.
2. Установите ядро ESP32 (рекомендуемая версия: **2.0.17** — в версии 3.3.x есть баг компиляции).
3. Установите библиотеки:
   - `DHT sensor library` (Adafruit)
   - `Adafruit Unified Sensor`
   - `ESP32Servo`
4. Откройте скетч, выберите плату `ESP32 Dev Module` и загрузите код.
5. Откройте монитор порта (115200 baud) для наблюдения за значениями влажности.

## 📄 Лицензия / License
Учебный проект. Свободное использование в образовательных целях.
Educational project. Free to use for learning purposes.
