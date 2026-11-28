# Decisions

What I chose and why. Newest on top. If I change my mind, add a new entry
that points back to the old one instead of deleting it.

```markdown
## YYYY-MM-DD: what I decided

- **Why:**
- **Instead of:**
- **Revisit if:**
```

---

## 2026-11-28: secrets live in a gitignored `secrets.h`

- **Why:** WiFi and MQTT credentials must never end up on GitHub. Anyone
  cloning the repo copies `secrets.h.example` to `secrets.h` and fills it in.
- **Instead of:** hardcoding them, or putting them in `sdkconfig` (which is
  committed).
- **Revisit if:** there are several boards with different credentials, then
  look at NVS or a provisioning step.

## 2026-11-28: the pump is controlled over MQTT, not a pin

- **Why:** the pump runs on a separate device. The glove sends it a setpoint
  over MQTT (topic in `app_config.h`), so there is no pump GPIO on the ESP32.
- **Instead of:** driving the pump directly from a GPIO.
- **Revisit if:** the pump moves onto the glove's own board.

## 2026-11-28: ESP-IDF only, no PlatformIO

- **Why:** one build system to learn and debug. ESP-IDF is Espressif's own
  tool, so docs and examples match, and the VS Code extension covers build,
  flash and monitor.
- **Instead of:** PlatformIO or Arduino.
- **Revisit if:** never, unless ESP-IDF blocks something.
