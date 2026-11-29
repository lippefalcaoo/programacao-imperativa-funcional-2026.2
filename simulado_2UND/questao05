# q05 - passagem de parametros por valor (cap. 5)

**o que sera exibido na tela?**

```c
void troca(int a, int b) {
    int t = a;
    a = b;
    b = t;
}
int main() {
    int x = 3, y = 7;
    troca(x, y);
    printf("%d %d\n", x, y);
    return 0;
}
```

## alternativas

- ❌ ~~a) 7 3~~ - so seria assim se a funcao recebesse **enderecos (ponteiros)**; aqui ela recebe so **copias** dos valores.
- ❌ ~~b) 3 3~~ - nada na main altera `y`: a funcao **nao mexe** nas variaveis da main.
- ❌ ~~c) 7 7~~ - nada na main altera `x` nem `y`: **os dois continuam com o valor original**.
- ✅ **d) 3 7**  <- **resposta correta**

---

## resposta: **d) 3 7**