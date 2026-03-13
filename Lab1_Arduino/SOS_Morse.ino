/*
 * Лабораторная работа №1 - Дополнительное задание
 * Сигнал SOS азбукой Морзе: ... --- ...
 * 
 * Тайминги:
 *   Точка (.)  — светодиод горит 200 мс
 *   Тире (-)   — светодиод горит 600 мс
 *   Пауза между элементами одной буквы — 200 мс (выключен)
 *   Пауза между буквами — 800 мс (выключен)
 *   Пауза между повторениями SOS — 2000 мс (выключен)
 */

// Длительности (мс)
const int DOT_DURATION     = 200;   // Длительность точки
const int DASH_DURATION    = 600;   // Длительность тире
const int ELEMENT_PAUSE    = 200;   // Пауза между элементами внутри буквы
const int LETTER_PAUSE     = 800;   // Пауза между буквами
const int SOS_PAUSE        = 2000;  // Пауза между повторениями SOS

void setup() {
  pinMode(LED_BUILTIN, OUTPUT); // Инициализация встроенного светодиода как выхода
}

// Функция передачи точки
void dot() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(DOT_DURATION);
  digitalWrite(LED_BUILTIN, LOW);
  delay(ELEMENT_PAUSE);
}

// Функция передачи тире
void dash() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(DASH_DURATION);
  digitalWrite(LED_BUILTIN, LOW);
  delay(ELEMENT_PAUSE);
}

// Функция передачи буквы S (три точки: ...)
void letterS() {
  dot();
  dot();
  dot();
}

// Функция передачи буквы O (три тире: ---)
void letterO() {
  dash();
  dash();
  dash();
}

void loop() {
  // S: ...
  letterS();
  delay(LETTER_PAUSE - ELEMENT_PAUSE); // Корректировка, т.к. после последнего элемента уже есть ELEMENT_PAUSE
  
  // O: ---
  letterO();
  delay(LETTER_PAUSE - ELEMENT_PAUSE);
  
  // S: ...
  letterS();
  
  // Пауза между повторениями SOS
  delay(SOS_PAUSE);
}
