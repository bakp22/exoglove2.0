# Config files in firmware/

**In one line:** each kind of setting has one home, so I know where to look
and what's safe to commit.

| File | What goes in it | Committed? |
|---|---|---|
| `main/config/pins.h` | Which GPIO does what. Fill in from the schematic. Check [adc.md](adc.md) before picking an analog pin. | Yes |
| `main/config/safety_config.h` | `SafetyConfig`: contact thresholds, overpressure limit, sensor max, debounce. Anything that keeps a hand safe. | Yes |
| `main/config/app_config.h` | Non-secret network settings: MQTT port and topics. | Yes |
| `main/config/secrets.h` | WiFi SSID and password, MQTT broker and client id. Copy from `secrets.h.example`. | **No**, gitignored |
| `sdkconfig.defaults` | ESP-IDF settings that differ from the defaults (target is `esp32s3`). | Yes |

## Gotchas

- Don't hand-edit `sdkconfig`. Change settings with `idf.py menuconfig`, then
  `idf.py save-defconfig` to update `sdkconfig.defaults`.
- If a value is a secret, it goes in `secrets.h`, never in `app_config.h`.
- If I add a new secret, add a placeholder to `secrets.h.example` too, so a
  fresh clone still builds.

## Sources

- ESP-IDF project configuration: https://docs.espressif.com/projects/esp-idf/en/latest/esp32s3/api-guides/build-system.html#custom-sdkconfig-defaults
