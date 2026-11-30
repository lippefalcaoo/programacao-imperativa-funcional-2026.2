# q17 - tamanho de uma uniao (cap. 8)

**considerando int com 4 bytes e double com 8 bytes, qual e o valor de sizeof(Dado)?**

```c
typedef union {
    char c[8];
    int i;
    double d;
} Dado;
```

## alternativas

- ❌ ~~a) 20~~ - e a **soma dos membros** (8 + 4 + 8). isso valeria para uma **struct**, nao para uma union.
- ❌ ~~b) 16~~ - e a soma de `c` com `d` (8 + 8). na union os membros **nao somam**, eles dividem o mesmo espaco.
- ❌ ~~c) 12~~ - e a soma de `c` com `i` (8 + 4). na union os membros **nao somam**, eles dividem o mesmo espaco.
- ✅ **d) 8**  <- **resposta correta**

---

## resposta: **d) 8**