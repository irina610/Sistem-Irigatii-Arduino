# Sistem Automatizat de Irigații pentru Plante (Smart Garden)

Acest proiect propune o soluție de tip "Smart Garden", destinată automatizării procesului de udare a plantelor decorative sau a culturilor de mici dimensiuni. Sistemul detectează lipsa apei din sol și acționează o pompă pentru a restabili nivelul optim de umiditate[cite: 17].

## 🛠️ Arhitectura Sistemului
Sistemul funcționează pe principiul buclei de control închis (closed-loop)[cite: 20]:
1. **Monitorizare:** Senzorul colectează date despre umiditatea solului[cite: 21].
2. **Procesare:** Arduino UNO analizează semnalul[cite: 22].
3. **Execuție:** Dacă solul este uscat, se activează releul care pornește pompa[cite: 23].

## 🔌 Componente HardwareF
* **Unitate de Procesare:** Arduino UNO (Microcontroler ATmega328P)[cite: 26, 27].
* **Modul de Execuție:** Releu 5V (Model SRD-05VDC-SL-C) - acționează ca un întrerupător electronic[cite: 29, 31].
* **Element Activ:** Mini-pompă submersibilă (3-6V, debit 80-120 l/h)[cite: 34, 35].
* **Senzor:** Senzor de umiditate a solului (tip furcă cu modul comparator)[cite: 39].
* **Conectică:** Fire Dupont (Mamă-Mamă, Tată-Tată, Mamă-Tată)[cite: 42, 43].

## 💻 Configurare Software
Logica programului utilizează următorii pini[cite: 52]:
* **Pin 6:** Intrare (INPUT) pentru senzorul de umiditate[cite: 61].
* **Pin 3:** Ieșire (OUTPUT) pentru comanda releului[cite: 60].

Programul rulează o verificare constantă (la fiecare 400ms) și activează pompa (pinul 3 devine HIGH) doar când senzorul indică lipsa apei[cite: 56, 73].

## 📈 Domenii de Utilizare
* Birouri și spații comerciale[cite: 77].
* Sere verticale și grădini urbane[cite: 78].
* Proiecte educaționale[cite: 79].

---
Proiect realizat de: **Petean Irina** [cite: 2]
