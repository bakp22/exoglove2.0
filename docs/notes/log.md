# Lab log

Newest entry on top. Copy the template, keep it to a few lines.

```markdown
## YYYY-MM-DD: short title

- **Tried:**
- **Happened:**
- **Next:**
```

---

## 2026-11-28: sensor pins

- **Tried:** palm sensor on GPIO 46, finger sensor on GPIO 11.
- **Happened:** GPIO 46 gave no reading at all, because it has no ADC. GPIO 11
  is on ADC2, and its readings failed once WiFi was running, because the WiFi
  driver uses ADC2.
- **Fixed:** both sensors on ADC1 now. Finger sensor moved to GPIO 9
  (ADC1 channel 8, PR #20). Palm sensor is on GPIO 10 (ADC1 channel 9).
- **Next:** check both readings with WiFi on. See
  [concepts/adc.md](concepts/adc.md).
