# esp32-bitbang-I2C

## English

ESP32 I2C controller/slave project built with PlatformIO and the Arduino `Wire` library.

The project contains two firmware environments:

- `master`: sends data to an I2C slave at address `0x08`.
- `slave`: listens at address `0x08`, stores the last received byte, and returns it when the master requests data.

### Hardware

- 2 ESP32 microcontrollers
- SDA connected from master GPIO 21 to slave SDA
- SCL connected from master GPIO 22 to slave SCL
- Common ground between both ESP32 boards
- 5.1 kOhm pull-up resistors on SDA and SCL

### Build and upload

From the `i2c-bitbang` directory:

```bash
pio run -e master -t upload --upload-port COM6
pio run -e slave -t upload --upload-port COM6
```

Replace `COM6` with the serial port used by the connected ESP32.

### Wiring documentation

See [Wiring diagram explained](docs/wiring_diagram_explained.md).

---

## Français

Projet I2C ESP32 avec deux rôles, contrôleur/maître et périphérique/esclave, construit avec PlatformIO et la bibliothèque Arduino `Wire`.

Le projet contient deux environnements de firmware :

- `master` : envoie des données à un esclave I2C à l'adresse `0x08`.
- `slave` : écoute à l'adresse `0x08`, mémorise le dernier octet reçu et le renvoie lorsque le maître demande une lecture.

### Matériel

- 2 microcontrôleurs ESP32
- SDA reliée du GPIO 21 du maître à la broche SDA de l'esclave
- SCL reliée du GPIO 22 du maître à la broche SCL de l'esclave
- Masse commune entre les deux cartes ESP32
- Résistances de tirage de 5,1 kOhms sur SDA et SCL

### Compilation et téléversement

Depuis le dossier `i2c-bitbang` :

```bash
pio run -e master -t upload --upload-port COM6
pio run -e slave -t upload --upload-port COM6
```

Remplacez `COM6` par le port série utilisé par la carte ESP32 connectée.

### Documentation du câblage

Voir [Schéma de câblage expliqué](docs/wiring_diagram_explained.md).
