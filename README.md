# ESP32 Buzzer / GPIO Test

A minimal ESP32 sketch that configures GPIO 21 as an output and holds it HIGH.

## Upload

Open `buzzer/buzzer.ino`, select the ESP32 board and upload. The sketch does not generate a tone or toggle the pin(Dont get offended); it simply leaves GPIO 21 HIGH.

## Hardware note

Check whether the connected buzzer is active or passive and use an appropriate driver if required. Do not assume this static HIGH test is a tone-generation example.
