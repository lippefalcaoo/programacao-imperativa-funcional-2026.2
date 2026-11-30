# q11 - strings e o terminador nulo (cap. 7)

**qual e a saida produzida?**

```c
char s[20] = "PROVA";
strcat(s, "2026");
printf("%d %s\n", strlen(s), s);
```

## alternativas

- ❌ ~~a) 5 PROVA~~ - ignora o `strcat`: ele **modifica s**, acrescentando "2026" no final.
- ✅ **b) 9 PROVA2026**  <- **resposta correta**
- ❌ ~~c) 10 PROVA2026~~ - o tamanho esta errado: o `strlen` **nao conta o '\0'**, entao sao 5 + 4 = 9, nao 10.
- ❌ ~~d) 9 2026~~ - o strcat **acrescenta no fim**, nao substitui: a string continua comecando com "PROVA".

---

## resposta: **b) 9 PROVA2026**