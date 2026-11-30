# q16 - atribuicao de estruturas (cap. 8)

**qual a saida gerada?**

```c
typedef struct { int x, y; } P;
P a = {1, 2}, b;
b = a;
b.x = 9;
printf("%d %d\n", a.x, b.x);
```

## alternativas

- ❌ ~~a) 9 9~~ - so aconteceria se `b` fosse **a mesma variavel** (um apelido ou ponteiro). na atribuicao de struct, `b` recebe uma **copia independente**.
- ❌ ~~b) 1 1~~ - `b.x = 9` **altera b**, entao `b.x` imprime 9, nao 1.
- ✅ **c) 1 9**  <- **resposta correta**
- ❌ ~~d) Erro de compilacao~~ - **estruturas podem ser atribuidas** com `=`: todos os campos sao copiados de uma vez.

---

## resposta: **c) 1 9**