# Sabo

## Schulübung

### 22.09.2026

- C programm ausführen
  - `gcc <file-name> -Wall -o <name-der-excutable-file>`
  - `./<executable-file-name>`
  - `-Wall` gibt auch alle Warnungen aus

## 29.09.2026

- Um den ESP-32 zu Programmieren nutzen wir PlatformI/O.
  - Einfach einmal drauf klicken und neu laden. Jede stunde
  - Danach neues Projekt anlegen.
    - Beim Board für den normalen ESP-32 platform = espressif32 board = lolin32 framework = arduino
    - Beim Board mit ESP-8266  platform = espressif8266 board = d1
  - Unten Rechts können wir Serial Monitor klicken (Stromkabel) dann bekommen wir die outputs des esp
  - Wir können auch Build klicken (hackerle). Damit wird der geschrieben Code aus /src/main.cpp in kontrolliert und in maschinencode umgewandelt wird. Endfile wird .pio/build/lolin32/firmware.bin sein
  - Mit Upload können wir den Binär Code aus firmware.bin ins Micro-Controller hochladen (siehe Zeichnung).
  - Drücke auf den nc knopf. Dadurch restartet der nc und wir sehen unsere ausgabe

- Pointers in C (siehe ./intro-cpp/pointer.c)

## 06.10.2026

- Um C zu deppugen können wir in der Arbeitsumgebung einfach f5 drücken und die erste (gcc Debuger) klicken und bisschen warten.
- mit `<<n` wo n eine Ganzahl ist verschiebt die einzelene bits. (Schaue zettel für visualisierung)

## 13.10.2026

