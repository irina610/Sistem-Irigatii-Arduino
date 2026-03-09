# Sistem Automatizat de Irigații pentru Plante (Smart Garden)

[cite_start]Acest proiect propune o soluție de tip "Smart Garden", destinată automatizării procesului de udare a plantelor decorative sau a culturilor de mici dimensiuni. [cite_start]Sistemul detectează lipsa apei din sol și acționează o pompă pentru a restabili nivelul optim de umiditate[cite: 17].

## 🛠️ Arhitectura Sistemului
[cite_start]Sistemul funcționează pe principiul buclei de control închis (closed-loop)[cite: 20]:
1. [cite_start]**Monitorizare:** Senzorul colectează date despre umiditatea solului[cite: 21].
2. [cite_start]**Procesare:** Arduino UNO analizează semnalul[cite: 22].
3. [cite_start]**Execuție:** Dacă solul este uscat, se activează releul care pornește pompa[cite: 23].

## 🔌 Componente Hardware
* [cite_start]**Unitate de Procesare:** Arduino UNO (Microcontroler ATmega328P)[cite: 26, 27].
* [cite_start]**Modul de Execuție:** Releu 5V (Model SRD-05VDC-SL-C) - acționează ca un întrerupător electronic[cite: 29, 31].
* [cite_start]**Element Activ:** Mini-pompă submersibilă (3-6V, debit 80-120 l/h)[cite: 34, 35].
* [cite_start]**Senzor:** Senzor de umiditate a solului (tip furcă cu modul comparator)[cite: 39].
* [cite_start]**Conectică:** Fire Dupont (Mamă-Mamă, Tată-Tată, Mamă-Tată)[cite: 42, 43].

## 💻 Configurare Software
[cite_start]Logica programului utilizează următorii pini[cite: 52]:
* [cite_start]**Pin 6:** Intrare (INPUT) pentru senzorul de umiditate[cite: 61].
* [cite_start]**Pin 3:** Ieșire (OUTPUT) pentru comanda releului[cite: 60].

[cite_start]Programul rulează o verificare constantă (la fiecare 400ms) și activează pompa (pinul 3 devine HIGH) doar când senzorul indică lipsa apei[cite: 56, 73].

## 📈 Domenii de Utilizare
* [cite_start]Birouri și spații comerciale[cite: 77].
* [cite_start]Sere verticale și grădini urbane[cite: 78].
* [cite_start]Proiecte educaționale[cite: 79].

---
[cite_start]Proiect realizat de: **Petean Irina** [cite: 2]
