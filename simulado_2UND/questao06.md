# q06 - rastreamento de funcao recursiva (cap. 5)

**qual e o valor retornado pela chamada f(4)?**

```c
int f(int n) {
    if (n <= 1) return 1;
    return n + f(n - 1);
}
```

## alternativas

- ✅ **a) 10**  <- **resposta correta**
- ❌ ~~b) 24~~ - e o resultado do **fatorial** (4 x 3 x 2 x 1), mas a funcao usa **soma** (`n + f(n - 1)`), nao multiplicacao.
- ❌ ~~c) 6~~ - e `3 + 2 + 1`: **esqueceu o 4** da chamada inicial.
- ❌ ~~d) 4~~ - considera so o `n` atual e **ignora a chamada recursiva** `f(n - 1)`.

---

## resposta: **a) 10**