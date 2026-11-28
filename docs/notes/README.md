# Learning notes

Short notes I write while building the exoglove, so I don't have to learn the
same thing twice. Plain Markdown, versioned with the code. Open this folder in
VS Code, or point Obsidian at it if you want links between notes.

## What goes where

| File | What it's for |
|---|---|
| [log.md](log.md) | One dated entry per work session: what I tried, what happened, what's next. |
| [concepts/](concepts/) | One file per topic, like `adc.md`. What it is, a tiny example, the gotchas. |
| [decisions.md](decisions.md) | What I chose and why, so I don't re-debate it. |

Start a new concept note by copying [concepts/template.md](concepts/template.md).

## How to write a good note

- **My own words, after I understand it.** Not copied from the docs. If I
  can't explain it, I don't know it yet.
- **Always the why and the source.** A datasheet page or doc link, so I can
  check it later.
- **Put the mistakes in.** "I used GPIO 46 and got no reading because it has
  no ADC" is worth more than the rule alone.
- **Photos.** Wiring and whiteboard sketches go in `docs/images/`, linked from
  the note. For hardware a picture often beats a paragraph.
- **Short.** Five lines is fine.

## The habit

- **End of every session (5 min):** add a log entry. Move anything I'd want to
  look up again into a concept note. Add a decision if I made one.
- **Once a week:** skim the notes. That's when they actually stick.
