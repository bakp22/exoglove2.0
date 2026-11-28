# Lab log

Newest entry on top. Copy the template, keep it to a few lines.

```markdown
## YYYY-MM-DD: short title

- **Tried:**
- **Happened:**
- **Next:**
```

---

## 2026-11-28: finger sensor pin

- **Tried:** reading the finger sensor on GPIO 46, then on GPIO 11.
- **Happened:** GPIO 46 gave no reading at all, because it has no ADC. GPIO 11
  is on ADC2, and its readings failed once WiFi was running, because the WiFi
  driver uses ADC2.
- **Next:** move the sensor to an ADC1 pin (GPIO 1 to 10), update `pins.h`,
  and check the reading with WiFi on. See [concepts/adc.md](concepts/adc.md).
