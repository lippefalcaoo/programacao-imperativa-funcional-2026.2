# q01 - associacao do else em decisoes aninhadas (cap. 4)

**qual a saida exata gerada no console?**

```c
int a = 8, b = 3;
if (a > 5)
    if (b > 5)
        printf("X\n");
else
    printf("Y\n");
printf("Z\n");
```

## alternativas

- ❌ ~~a) X e, em seguida, Z.~~ - para imprimir X seria preciso `b > 5`, mas b vale 3, entao esse printf **nunca executa**.
- ✅ **b) Y e, em seguida, Z.**  <- **resposta correta**
- ❌ ~~c) Apenas Z.~~ - ignora que o **else existe e executa**: como `b > 5` e falso, o else imprime Y antes do Z.
- ❌ ~~d) X, Y e Z.~~ - X e Y **nunca saem juntos**: sao o if e o else do mesmo if, so um dos dois executa.

---

## resposta: **b) Y e, em seguida, Z.**