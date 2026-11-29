# q02 - fall-through no switch-case (cap. 4)

**qual e o valor impresso para a variavel t?**

```c
int op = 2, t = 0;
switch (op) {
    case 1: t += 1;
    case 2: t += 2;
    case 3: t += 3; break;
    case 4: t += 4;
}
printf("%d\n", t);
```

## alternativas

- ❌ ~~a) 2~~ - considera so o `case 2`, mas **ele nao tem break**, entao a execucao continua para o case 3.
- ❌ ~~b) 3~~ - seria o resultado de entrar direto no `case 3`, mas op vale 2, entao o switch entra no `case 2` e **soma 2 antes**.
- ✅ **c) 5**  <- **resposta correta**
- ❌ ~~d) 9~~ - exigiria somar `1 + 2 + 3 + 4`, mas o `break` do case 3 **interrompe** o switch, e o case 1 e o case 4 nem executam.

---

## resposta: **c) 5**
