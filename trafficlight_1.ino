// ===============================
// MAPPING PIN
// ===============================

int merah[]  = {4, 7, 10, 13};
int kuning[] = {3, 6, 9, 12};
int hijau[]  = {2, 5, 8, 11};

// ===============================
// SETUP
// ===============================
void setup() {
  for (int i = 0; i < 4; i++) {
    pinMode(merah[i], OUTPUT);
    pinMode(kuning[i], OUTPUT);
    pinMode(hijau[i], OUTPUT);
  }

  semuaMerah();
}

// ===============================
// LOOP UTAMA
// ===============================
void loop() {
  for (int i = 0; i < 4; i++) {
    aktifkanSimpang(i);
  }
}

// ===============================
// FUNGSI: SEMUA MERAH (DEFAULT)
// ===============================
void semuaMerah() {
  for (int i = 0; i < 4; i++) {
    digitalWrite(merah[i], HIGH);
    digitalWrite(kuning[i], LOW);
    digitalWrite(hijau[i], LOW);
  }
}

// ===============================
// FUNGSI: AKTIFKAN 1 SIMPANG
// ===============================
void aktifkanSimpang(int i) {
  semuaMerah();

  // 🔴 Matikan merah, nyalakan hijau
  digitalWrite(merah[i], LOW);
  digitalWrite(hijau[i], HIGH);
  delay(5000); // 5 detik hijau

  // 🟢 Matikan hijau
  digitalWrite(hijau[i], LOW);

  // 🟡 Kuning kedip 3x (±2 detik)
  for (int j = 0; j < 3; j++) {
    digitalWrite(kuning[i], HIGH);
    delay(333);
    digitalWrite(kuning[i], LOW);
    delay(333);
  }

  // 🔴 Kembali merah
  digitalWrite(merah[i], HIGH);
}