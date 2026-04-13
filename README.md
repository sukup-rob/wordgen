# Word Generators + misc
a collection of tiny textgen utilities and experiments.

---

## misc scripts

### `getnames`
- bash
- echo `ls` > output.out
- ...but before i knew what does ` do in bash.

### `headpat`
- bash
- requested by a dear friend of mine in early 2023
- if a file exists, touches it several times

### `tui`
- bash
- there was an attempt.

## c programs

### `jjson.c`
- json library demo

### `sim.c`
- simulation stub

### `symbolgen.c` / `symbolgen.h` / `symbolgen.config`
- a roughly sketched out matrix-based generator system
- see [the mazegen repo](https://github.com/sukup-rob/mazegen) for a spiritual sucessor to these files

## misc misc

### `verbs.json`
- a collection of word synonyms

## wordgen

### `rolldice`
- bash
- simulates weighted random choice
- for example, `./rolldice 9 1` would have 90% chance of returning `1` and 10% of returning `2`. 

### `wordgen` / `wordgen.letters`
- bash
- fake word generator for a personal conlang project
- has an --auto that uses `rolldice`