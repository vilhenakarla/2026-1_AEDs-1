/* 
Exemplo000M0 -v0.0.-28/02/2026
Author:Karla Roberta Vilhe Dias

Programa com menu para testar metodos (exemplos em C)
Cada exemplo foi convertido de programa isolado (main) para metodo testavel.

Para compilar em terminal (janela de comandos):
Compilar (Linux/Mac): gcc Exemplo00M0 -o Exemplo00M0.c
Compilar (Windows/MinGW): gcc Exemplo00M0.c -o Exemplo00M0 -lm

Para executar em terminal (janela de comandos):
Linux : ./Exemplo00M0
Windows: Exemplo00M0


*/

#include <stdio.h>
#include <stdbool.h>
#include <iso646.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <errno.h>

// Utilitarios

static void pause_enter(void)
{
    printf("\n\nApertar ENTER para terminar.");
    getchar();
}

static int read_int(const char* prompt)
{
    int v = 0;
    printf("%s", prompt);
    if (scanf("%d", &v) != 1)
    {
        // limpar entrada invalida
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}
        return 0;
    }
    getchar(); // consumir '\n'
    return v;
}

// Metodos (01..20)

void method_01(void)
{
    // ex_001.c - Mostrar mensagem
    printf("%s\n", "999999_AED1");
    pause_enter();
}

void method_02(void)
{
    // ex_002.c - Converter, operar e mostrar dados com formatos

    char   x        = 'A';   // caractere 'A' (#65)
    int    y        =  5;    // inteiro
    double z        = 1.2;   // real

    bool   status   = false; // logico
    int    contador = 0;     // inteiro
    float  valor_1  = 0.00f; // real de precisao simples
    double valor_2  = 0.00;  // real de precisao dupla
    char   simbolo  = '0';   // caractere zero (#48)

    printf("%s\n", "999999_AED1");

    printf("\nConversoes entre tipos\n");

    y = (int) z;
    printf("z = %lf\t y = %d\n", z, y);

    y = (int) x;
    printf("x = %c \t y = %d\n", x, y);

    y = x;
    printf("x = %c \t y = %d\n", x, y);
    printf("\n");

    x = (char) (32 + y);
    printf("y = %d \t x = %c\n", (32 + y), x);

    x = (char) (48 + (int) z);
    printf("z = %lf\t x = %c\n", z, x);
    printf("\n");

    z = z - (int) z;
    printf("z = %lf\n", z);

    z = (double) x;
    printf("z = %lf\t x = %c\n", z, x);

    z = 1.0 * x;
    printf("z = %lf\t x = %c\n", z, x);
    printf("\n");

    printf("\nOperacoes\n");

    z = x / 2;
    printf("z = %lf\n", z);

    z = (double) (x / 2);
    printf("z = %lf\n", z);

    z = (double) x / 2;
    printf("z = %lf\n", z);

    z = x / (double) 2;
    printf("z = %lf\n", z);

    z = (double) x / (double) 2;
    printf("z = %lf\n", z);
    printf("\n");

    printf("status  : %d \n", status);
    printf("contador: %d \n", contador);
    printf("valor_1 : %f \n", valor_1);
    printf("valor_2 : %lf\n", valor_2);
    printf("simbolo : %c \n", simbolo);

    pause_enter();
}

void method_03(void)
{
    // ex_003.c - Operacoes logicas e comparacoes

    bool p = true;
    bool q = false;
    bool r = false;

    char a = 'A';
    int  x =  5;
    int  y =  7;

    printf("%s\n", "999999_AED1");

    printf("\nDados:\n");
    printf("     p = %d\n", p);
    printf("     q = %d\n", q);
    printf("\n");

    printf("\nNegacao\n");
    r = !p;
    printf(" !   p = %d\n", r);
    r = !q;
    printf(" !   q = %d\n", r);
    r = not p;
    printf("not  p = %d\n", r);
    printf("\n");

    printf("\nConjuncao\n");
    printf("0 && 0 = %d\n", (0 && 0));
    printf("0 && 1 = %d\n", (0 && 1));
    printf("1 && 0 = %d\n", (1 && 0));
    printf("1 && 1 = %d\n", (1 && 1));
    printf("\n");

    printf("\nDisjuncao\n");
    printf("0 || 0 = %d\n", (0 || 0));
    printf("0 || 1 = %d\n", (0 || 1));
    printf("1 || 0 = %d\n", (1 || 0));
    printf("1 || 1 = %d\n", (1 || 1));
    printf("\n");

    printf("\nDisjuncao exclusiva\n");
    printf("0 ^  0 = %d\n", (0 ^  0));
    printf("0 ^  1 = %d\n", (0 ^  1));
    printf("1 ^  0 = %d\n", (1 ^  0));
    printf("1 ^  1 = %d\n", (1 ^  1));
    printf("\n");

    printf("\nOperacoes logicas\n");
    r = p && q;
    printf("p &&  q = %d\n", r);
    r = p and q;
    printf("p and q = %d\n", r);
    r = p || q;
    printf("p ||  q = %d\n", r);
    r = p or q;
    printf("p or  q = %d\n", r);
    printf("\n");

    r = p ^ q;
    printf("p  ^  q = %d\n", r);
    r = p xor q;
    printf("p xor q = %d\n", r);
    r = p ^ p;
    printf("p  ^  p = %d\n", r);
    r = p xor p;
    printf("p xor p = %d\n", r);
    printf("\n");

    printf("\nComparacoes\n");
    printf("   (%c==%c) = %d\n", a, a, (a == a));
    printf("   (%c!=%c) = %d\n", a, a, (a != a));
    printf("\n");

    r = !(a == a);
    printf(" ! (%c==%c) = %d\n", a, a, r);
    r = !(a != a);
    printf(" ! (%c!=%c) = %d\n", a, a, r);
    r = not (a == a);
    printf("not(%c==%c) = %d\n", a, a, r);
    printf("\n");

    r = (x < y)  && (x != 0);
    printf("(%d<%d)  && (%d!=0)= %d\n", x, y, x, r);
    r = (x < y)  and (x != 0);
    printf("(%d<%d) and (%d!=0)= %d\n", x, y, x, r);
    r = (x >= y) || (x != 0);
    printf("(%d>=%d) || (%d!=0)= %d\n", x, y, x, r);
    r = (x >= y) or  (x != 0);
    printf("(%d<%d)  or (%d!=0)= %d\n", x, y, x, r);
    r = (x <= y) && (x >  0);
    printf("(%d<%d)  && (%d> 0)= %d\n", x, y, x, r);
    r = (x <= y) and (x >  0);
    printf("(%d<%d) and (%d> 0)= %d\n", x, y, x, r);

    pause_enter();
}

void method_04(void)
{
    // ex_004.c - Alternativas simples, duplas e multipla

    printf("%s\n", "999999_AED1");

    int valor = read_int("\nEntrar com valor: ");

    if (valor < 0)
    {
        printf("%d -> negativo\n", valor);
    }

    if (valor < 100)
    {
        printf("%d menor que 100\n", valor);
    }
    else
    {
        if (valor == 100)
        {
            printf("%d igual a 100\n", valor);
        }
        else
        {
            printf("%d diferente de 100\n", valor);
        }
    }

    printf("\n");

    int opcao = read_int("\nOpcao [0,1,2]: ");

    switch (opcao)
    {
        case 0:
            printf("%s\n", "Opcao 0 escolhida");
            break;
        case 1:
            printf("%s\n", "Opcao 1 escolhida");
            break;
        case 2:
            printf("%s\n", "Opcao 2 escolhida");
            break;
        default:
            printf("%s\n", "Outra opcao escolhida");
            break;
    }

    pause_enter();
}

void method_05(void)
{
    // ex_005.c - Repeticao com teste no fim

    printf("%s\n", "999999_AED1");

    int opcao = 0;

    do
    {
        opcao = read_int("\nOpcao: ");

        switch (opcao)
        {
            case 0:
                printf("%s\n", "Opcao 0 escolhida");
                break;
            case 1:
                printf("%s\n", "Opcao 1 escolhida");
                break;
            case 2:
                printf("%s\n", "Opcao 2 escolhida");
                break;
            default:
                printf("%s\n", "Outra opcao escolhida");
                break;
        }
    }
    while (opcao != 0);

    pause_enter();
}

void method_06(void)
{
    // ex_006.c - Repeticao com teste no inicio (crescente/decrescente)

    int x = 0;

    printf("%s\n", "999999_AED1");

    printf("\n%s\n", "Repeticao crescente");
    while (x < 5)
    {
        printf("%d\n", x);
        x = x + 1;
    }

    printf("\n%s\n", "Repeticao decrescente");
    while (x > 0)
    {
        printf("%d ", x);
        x = x - 1;
    }
    printf("\n");

    pause_enter();
}

void method_07(void)
{
    // ex_007.c - Repeticao com variacao (crescente/decrescente)

    int x = 0;

    printf("%s\n", "999999_AED1");

    printf("\n%s\n", "Repeticao crescente");
    for (x = 0; x < 5; x = x + 1)
    {
        printf("%d\n", x);
    }

    printf("\n%s\n", "Repeticao decrescente");
    for (x = 5; x > 0; x = x - 1)
    {
        printf("%d ", x);
    }
    printf("\n");

    pause_enter();
}

// ---- Exemplo 08 (procedimentos)
static void ex08_print_header(const char* message)
{
    printf("%s\n", message);
}

static void ex08_print_footer(const char* message)
{
    printf("\n%s\n", message);
    getchar();
}

void method_08(void)
{
    // ex_008.c - Procedimentos

    printf("\n%s\n", "chamada no main()");

    ex08_print_header("999999_AED1 no metodo");

    printf("%s\n", "de volta ao main()");

    ex08_print_footer("Apertar ENTER para terminar.");
}

// ---- Exemplo 09 (prototipos)
static void ex09_print_header(const char* message);
static void ex09_print_footer(const char* message);

void method_09(void)
{
    // ex_009.c - Prototipos

    printf("\n%s\n", "chamada no main()");

    ex09_print_header("999999_AED1 no metodo");

    printf("%s\n", "de volta ao main()");

    ex09_print_footer("Apertar ENTER para terminar.");
}

static void ex09_print_header(const char* message)
{
    printf("%s\n", message);
}

static void ex09_print_footer(const char* message)
{
    printf("\n%s\n", message);
    getchar();
}

// ---- Exemplo 10 (funcoes matematicas)
static double ex10_sqr(double x) { return (x * x); }
static double ex10_lg (double x) { return (log10(x) / log10(2.0)); }
static int    ex10_max(int x, int y) { return (x > y ? x : y); }
static int    ex10_min(int x, int y) { return (y < x ? y : x); }

void method_10(void)
{
    // ex_010.c - Funcoes matematicas e para comparacoes

    int    x = 0;
    int    y = 0;
    int    z = 0;
    double d = 1.5;

    printf("%s\n", "999999_AED1");

    printf("\nAplicar funcoes\n");
    printf("floor(%lf) = %lf\n", d, floor(d));
    printf("\n");
    printf("ceil(%lf)  = %lf\n", d, ceil(d));
    printf("\n");

    x = (int) trunc(d);
    printf("trunc(%lf) = %d\n", d, x);
    printf("\n");

    x = (int) round(d);
    printf("round(%lf) = %d\n", d, x);
    printf("\n");

    d = sin(30.0 * M_PI / 180.0);
    printf("sin(30) = %5.2lf\n", d);
    d = cos(60.0 * M_PI / 180.0);
    printf("cos(60) = %5.2lf\n", d);
    d = atan(1.00) * 180.0 / M_PI;
    printf("atan(1) = %5.2lf\n", d);
    printf("\n");

    d = pow(2.0, 3.0);
    printf("pow(2,3) = %5.0lf\n", d);
    d = ex10_lg(d);
    printf("lg(8,2)  = %5.0lf\n", d);
    printf("\n");

    d = ex10_sqr(2.0);
    printf("sqr(2)   = %5.0lf\n", d);
    d = sqrt(d);
    printf("sqrt(4)  = %5.0lf\n", d);

    x = 3; y = 5; z = 7;
    printf("\nComparacoes\n");
    printf("maior(%d,%d) = %d\n", x, y, ex10_max(x, y));
    printf("\n");
    printf("maior(%d,%d,%d) = %d\n", x, y, z, ex10_max(x, ex10_max(y, z)));
    printf("\n");
    printf("menor(%d,%d) = %d\n", x, y, ex10_min(x, y));
    printf("\n");
    printf("menor(%d,%d,%d) = %d\n", x, y, z, ex10_min(ex10_min(x, y), z));

    pause_enter();
}

// ---- Metodos 11..20 (ex_011.c .. ex_020.c)
static void ex12_print_array(int n, int *v)
{
    for (int x = 0; x < n; x = x + 1) { printf("%d ", v[x]); }
    printf("\n");
}

static void ex12_scan_array(int n, int *v)
{
    for (int x = 0; x < n; x = x + 1) { scanf("%d", &v[x]); getchar(); }
    printf("\n");
}
static void ex13_print_matrix(int m, int n, int v[][n])
{
    for (int x = 0; x < m; x = x + 1)
    {
        for (int y = 0; y < n; y = y + 1) { printf("%d ", v[x][y]); }
        printf("\n");
    }
}

static void ex13_scan_matrix(int m, int n, int v[][n])
{
    for (int x = 0; x < m; x = x + 1)
    {
        for (int y = 0; y < n; y = y + 1) { scanf("%d", &v[x][y]); getchar(); }
        printf("\n");
    }
    printf("\n");
}
typedef struct ex17_s_array
{
    int  n;
    int *data;
} ex17_Array;
typedef struct ex18_s_array
{
    int  n;
    int *data;
} ex18_Array;

static void ex18_print_Array_1(ex18_Array v)
{
    for (int x = 0; x < v.n; x = x + 1) { printf("%d ", v.data[x]); }
    printf("\n");
}

static void ex18_print_Array_2(ex18_Array *v)
{
    for (int x = 0; x < v->n; x = x + 1) { printf("%d ", v->data[x]); }
    printf("\n");
}
typedef struct ex19_s_matrix
{
    int   rows;
    int   columns;
    int **data;
} ex19_Matrix;

void method_11(void)
{
    // ex_011.c - Funcoes literais (strings)
    char  s1[] = "abc";
    char  s2[10];
    strcpy(s2, "def");
    char *s3 = (char*)"ghi";

    printf("%s\n", "999999_AED1");

    printf("\nAplicar funcoes\n");
    printf("s1 = [%s] (%d)\n", s1, (int)strlen(s1));
    printf("s2 = [%s] (%d)\n", s2, (int)strlen(s2));
    printf("s3 = [%s] (%d)\n", s3, (int)strlen(s3));
    printf("\n");

    s3 = &s1[0];
    printf("s1 = [%s] (%d)\n", s3, (int)strlen(s3));
    s3 = &s2[0];
    printf("s2 = [%s] (%d)\n", s3, (int)strlen(s3));
    printf("\n");

    strcat(s2, s1);
    printf("s1 = [%s] (%d)\n", s1, (int)strlen(s1));
    printf("s2 = [%s] (%d)\n", s2, (int)strlen(s2));
    printf("\n");

    s3 = s1;
    printf("s1 = [%s] (%d) (%p)\n", s1, (int)strlen(s1), (void*)&s1[0]);
    printf("s3 = [%s] (%d) (%p)\n", s3, (int)strlen(s3), (void*)s3);
    printf("\n");

    // reservar area para armazenar
    char *tmp = (char*)calloc(strlen(s1) + 1, sizeof(char));
    if (tmp != NULL)
    {
        strcpy(tmp, s1);
        s3 = tmp;
        printf("s1 = [%s] (%d) (%p)\n", s1, (int)strlen(s1), (void*)&s1[0]);
        printf("s3 = [%s] (%d) (%p)\n", s3, (int)strlen(s3), (void*)s3);
        printf("\n");
        free(tmp);
    }

    // duplicar (strdup)
    s3 = strdup(s1);
    if (s3 != NULL)
    {
        printf("s1 = [%s] (%d) (%p)\n", s1, (int)strlen(s1), (void*)&s1[0]);
        printf("s3 = [%s] (%d) (%p)\n", s3, (int)strlen(s3), (void*)s3);
        printf("\n");

        if (strcmp(s1, s3) == 0)
            printf("%s igual a %s\n", s1, s3);
        if (strcmp(s1, s3) != 0)
            printf("%s igual a %s\n", s1, s3);
        if (strcmp(s1, s2) < 0)
            printf("%s antecede a %s\n", s1, s2);
        if (strcmp(s2, s1) > 0)
            printf("%s sucede a %s\n", s2, s1);
        printf("\n");

        free(s3);
    }

    for (int x = 0; x < (int)strlen(s1); ++x) printf("%c ", s1[x]);
    printf("\n");

    for (int x = 0; x < (int)strlen(s1); x++) printf("%c ", *(s1 + x));
    printf("\n");

    s3 = &s1[0];
    while (*s3 != '\0')
    {
        printf("%c ", *s3);
        s3++;
    }
    printf("\n");

    for (int x = (int)strlen(s1) - 1; x >= 0; --x) printf("%c ", s1[x]);
    printf("\n\n");

    pause_enter();
}

void method_12(void)
{
    // ex_012.c - Arranjos

    int a[] = {1, 2, 3};
    int b[3];
    b[0] = 4; b[1] = 5; b[2] = 6;

    int *c = (int*)malloc(3 * sizeof(int));
    if (c != NULL)
        for (int x = 0; x < 3; x = x + 1) { c[x] = (x + 1) * 10; }

    printf("%s\n", "999999_AED1");

    printf("\nOperacoes com arranjos\n");
    printf("a:\n");
    ex12_print_array(3, a);
    printf("\n");

    printf("b:\n");
    ex12_print_array(3, b);
    printf("\n");

    printf("c:\n");
    ex12_print_array(3, c);
    printf("\n");

    printf("Entrar dados:\n");
    ex12_scan_array(3, c);

    printf("Dados lidos (c):\n");
    ex12_print_array(3, c);
    printf("\n");

    free(c);
    pause_enter();
}

void method_13(void)
{
    // ex_013.c - Matrizes

    int a[][3] = {{1,2,3},{4,5,6}};
    int b[2][3];

    b[0][0] = 6; b[0][1] = 5; b[0][2] = 4;
    b[1][0] = 3; b[1][1] = 2; b[1][2] = 1;

    printf("%s\n", "999999_AED1");

    printf("\nOperacoes com matrizes\n");
    printf("a:\n");
    ex13_print_matrix(2, 3, a);
    printf("\n");

    printf("b:\n");
    ex13_print_matrix(2, 3, b);
    printf("\n");

    printf("Entrar dados:\n");
    ex13_scan_matrix(2, 3, a);
    printf("a:\n");
    ex13_print_matrix(2, 3, a);
    printf("\n");

    pause_enter();
}

void method_14(void)
{
    // ex_014.c - Arquivos

    srand((unsigned)time(NULL));

    FILE *a = fopen("DATA.TXT", "w");
    int n = 6;
    int b = 0;

    printf("%s\n", "999999_AED1");

    if (a == NULL)
    {
        printf("\nERRO: nao foi possivel criar DATA.TXT\n");
        pause_enter();
        return;
    }

    fprintf(a, "%d\n", n);
    for (int x = 0; x < n; x = x + 1) { fprintf(a, "%d\n", rand() % 100); }
    fclose(a);

    a = fopen("DATA.TXT", "r");
    if (a == NULL)
    {
        printf("\nERRO: nao foi possivel abrir DATA.TXT para leitura\n");
        pause_enter();
        return;
    }

    fscanf(a, "%d", &n);
    printf("\nDados em arquivo:\n");
    for (int x = 0; x < n; x = x + 1)
    {
        fscanf(a, "%d", &b);
        printf("%d\n", b);
    }
    fclose(a);

    printf("\n");
    pause_enter();
}

void method_15(void)
{
    // ex_015.c - Alocacao de memoria (le DATA.TXT)

    FILE *a = fopen("DATA.TXT", "r");
    int n = 0;
    int *b = NULL;

    printf("%s\n", "999999_AED1");

    if (a == NULL)
    {
        printf("\nERRO: DATA.TXT nao encontrado. Execute o metodo 14 antes.\n");
        pause_enter();
        return;
    }

    fscanf(a, "%d", &n);
    b = (int*)malloc(n * sizeof(int));
    if (b != NULL)
    {
        for (int x = 0; x < n; x = x + 1) { fscanf(a, "%d", &b[x]); }
    }
    fclose(a);

    printf("\nDados em arquivo:\n");
    for (int x = 0; x < n; x = x + 1) { printf("%2d\n", b[x]); }
    printf("\n");

    free(b);
    pause_enter();
}

void method_16(void)
{
    // ex_016.c - Estrutura de dados (struct com arranjo dinamico)

    struct ex16_array
    {
        int  n;
        int *data;
    };

    FILE *a = fopen("DATA.TXT", "r");
    struct ex16_array b;

    printf("%s\n", "999999_AED1");

    if (a == NULL)
    {
        printf("\nERRO: DATA.TXT nao encontrado. Execute o metodo 14 antes.\n");
        pause_enter();
        return;
    }

    fscanf(a, "%d", &b.n);
    b.data = (int*)malloc(b.n * sizeof(int));
    if (b.data != NULL)
    {
        for (int x = 0; x < b.n; x = x + 1) { fscanf(a, "%d", &b.data[x]); }
        fclose(a);

        printf("\nDados guardados:\n");
        for (int x = 0; x < b.n; x = x + 1) { printf("%2d\n", b.data[x]); }
        printf("\n");

        free(b.data);
    }
    else
    {
        fclose(a);
    }

    pause_enter();
}

void method_17(void)
{
    // ex_017.c - Apontador (*) para arranjo em estrutura

    FILE *a = NULL;
    ex17_Array *b = NULL;

    printf("%s\n", "999999_AED1");

    // 1) notacao (*b).campo
    a = fopen("DATA.TXT", "r");
    if (a == NULL)
    {
        printf("\nERRO: DATA.TXT nao encontrado. Execute o metodo 14 antes.\n");
        pause_enter();
        return;
    }

    b = (ex17_Array*)malloc(1 * sizeof(ex17_Array));
    if (b != NULL)
    {
        fscanf(a, "%d", &(*b).n);
        (*b).data = (int*)malloc((*b).n * sizeof(int));
        for (int x = 0; x < (*b).n; x = x + 1) { fscanf(a, "%d", &(*b).data[x]); }
        fclose(a);

        printf("\nDados guardados:\n");
        for (int x = 0; x < (*b).n; x = x + 1) { printf("%2d\n", (*b).data[x]); }
        printf("\n");

        free((*b).data);
    }
    free(b);
    printf("\n");

    // 2) notacao b->campo
    a = fopen("DATA.TXT", "r");
    b = (ex17_Array*)malloc(1 * sizeof(ex17_Array));
    if (b != NULL)
    {
        fscanf(a, "%d", &b->n);
        b->data = (int*)malloc(b->n * sizeof(int));
        for (int x = 0; x < b->n; x = x + 1) { fscanf(a, "%d", &b->data[x]); }
        fclose(a);

        printf("\nDados guardados:\n");
        for (int x = 0; x < b->n; x = x + 1) { printf("%2d\n", b->data[x]); }
        printf("\n");

        free(b->data);
    }
    free(b);
    printf("\n");

    // 3) aritmetica de ponteiros
    a = fopen("DATA.TXT", "r");
    b = (ex17_Array*)malloc(1 * sizeof(ex17_Array));
    if (b != NULL)
    {
        fscanf(a, "%d", &b->n);
        b->data = (int*)malloc(b->n * sizeof(int));
        for (int x = 0; x < b->n; x = x + 1) { fscanf(a, "%d", (b->data + x)); }
        fclose(a);

        printf("\nDados guardados:\n");
        for (int x = 0; x < b->n; x = x + 1) { printf("%2d\n", *(b->data + x)); }
        printf("\n");

        free(b->data);
    }
    free(b);
    printf("\n");

    pause_enter();
}

void method_18(void)
{
    // ex_018.c - Apontador (->) para arranjo em estrutura

    FILE *a = NULL;
    ex18_Array *b = NULL;

    printf("%s\n", "999999_AED1");

    // 1) imprimir passando a estrutura (com *)
    a = fopen("DATA.TXT", "r");
    if (a == NULL)
    {
        printf("\nERRO: DATA.TXT nao encontrado. Execute o metodo 14 antes.\n");
        pause_enter();
        return;
    }

    b = (ex18_Array*)malloc(1 * sizeof(ex18_Array));
    if (b != NULL)
    {
        fscanf(a, "%d", &b->n);
        b->data = (int*)malloc(b->n * sizeof(int));
        for (int x = 0; x < b->n; x = x + 1) { fscanf(a, "%d", (b->data + x)); }
        fclose(a);

        printf("\nDados guardados:\n");
        ex18_print_Array_1(*b);
        printf("\n");

        free(b->data);
    }
    free(b);
    printf("\n");

    // 2) imprimir passando ponteiro (sem *)
    a = fopen("DATA.TXT", "r");
    b = (ex18_Array*)malloc(1 * sizeof(ex18_Array));
    if (b != NULL)
    {
        fscanf(a, "%d", &b->n);
        b->data = (int*)malloc(b->n * sizeof(int));
        for (int x = 0; x < b->n; x = x + 1) { fscanf(a, "%d", &(b->data[x])); }
        fclose(a);

        printf("\nDados guardados:\n");
        ex18_print_Array_2(b);
        printf("\n");

        free(b->data);
    }
    free(b);
    printf("\n");

    pause_enter();
}

void method_19(void)
{
    // ex_019.c - Apontador para matriz em estrutura (alocacao 2D)

    ex19_Matrix *a = NULL;

    printf("%s\n", "999999_AED1");

    a = (ex19_Matrix*)malloc(1 * sizeof(ex19_Matrix));
    if (a == NULL)
    {
        printf("Erro = %d\n", errno);
        perror("Error");
        pause_enter();
        return;
    }

    a->rows = 2;
    a->columns = 3;
    a->data = (int**)malloc(a->rows * sizeof(int*));

    if (a->data != NULL)
    {
        for (int x = 0; x < a->rows; x = x + 1)
        {
            a->data[x] = (int*)malloc(a->columns * sizeof(int));
            if (a->data[x])
            {
                printf("\nDados para a linha %d matriz:\n", x);
                for (int y = 0; y < a->columns; y = y + 1)
                {
                    scanf("%d", &a->data[x][y]);
                }
            }
        }

        printf("\nDados guardados:\n");
        for (int x = 0; x < a->rows; x = x + 1)
        {
            for (int y = 0; y < a->columns; y = y + 1) { printf("%2d\t", a->data[x][y]); }
            printf("\n");
        }
    }

    // liberar
    if (a->data)
    {
        for (int x = 0; x < a->rows; x++) free(a->data[x]);
        free(a->data);
    }
    free(a);

    printf("\n");
    pause_enter();
}

void method_20(void)
{
    // ex_020.c - Enumeracoes

    enum Semana { Domingo, Segunda, Terca, Quarta, Quinta, Sexta, Sabado };

    typedef enum s_Semana
    { domingo, segunda, terca, quarta, quinta, sexta, sabado }
    Dias_da_Semana;

    char Semana_str_1[7][8];

    strcpy(Semana_str_1[Domingo], "Domingo");
    strcpy(Semana_str_1[Segunda], "Segunda");
    strcpy(Semana_str_1[Terca  ], "Terca  ");
    strcpy(Semana_str_1[Quarta ], "Quarta ");
    strcpy(Semana_str_1[Quinta ], "Quinta ");
    strcpy(Semana_str_1[Sexta  ], "Sexta  ");
    strcpy(Semana_str_1[Sabado ], "Sabado ");

    char Semana_str_2[][8] =
    {
        "domingo",
        "segunda",
        "terca  ",
        "quarta ",
        "quinta ",
        "sexta  ",
        "sabado "
    };

    printf("%s\n", "999999_AED1");

    printf("\nMostrar dias da semana:\n");
    for (enum Semana dia = Domingo; dia <= Sabado; dia = dia + 1)
    {
        printf("%d: %s\n", dia, Semana_str_1[dia]);
    }
    printf("\n");

    printf("\nMostrar dias da semana:\n");
    for (Dias_da_Semana dia = domingo; dia <= sabado; dia = dia + 1)
    {
        printf("%d: %s\n", dia, Semana_str_2[dia]);
    }
    printf("\n");

    pause_enter();
}

// ------------------------------------------------------------
// Programa principal (menu)

static void show_menu(void)
{
    printf("\n==============================\n");
    printf("Exemplo00M0 - Menu de testes\n");
    printf("==============================\n");
    printf(" 0 - Sair\n");
    printf(" 1 - method_01 (mensagem)\n");
    printf(" 2 - method_02 (conversoes/operacoes)\n");
    printf(" 3 - method_03 (logica/comparacoes)\n");
    printf(" 4 - method_04 (if/switch)\n");
    printf(" 5 - method_05 (do-while/switch)\n");
    printf(" 6 - method_06 (while)\n");
    printf(" 7 - method_07 (for)\n");
    printf(" 8 - method_08 (procedimentos)\n");
    printf(" 9 - method_09 (prototipos)\n");
    printf("10 - method_10 (math/max/min)\n");
    printf("11 - method_11 (strings)\n");
    printf("12 - method_12 (arranjos)\n");
    printf("13 - method_13 (matrizes)\n");
    printf("14 - method_14 (arquivos)\n");
    printf("15 - method_15 (malloc/arquivo)\n");
    printf("16 - method_16 (struct + malloc)\n");
    printf("17 - method_17 (ponteiros/struct)\n");
    printf("18 - method_18 (-> / procedimentos)\n");
    printf("19 - method_19 (matriz dinamica)\n");
    printf("20 - method_20 (enums)\n");
}

int main(int argc, char* argv[])
{
    (void)argc;
    (void)argv;

    int opcao = -1;

    do
    {
        show_menu();
        opcao = read_int("\nOpcao: ");

        switch (opcao)
        {
            case 0:
                break;
            case 1:
                method_01();
                break;
            case 2:
                method_02();
                break;
            case 3:
                method_03();
                break;
            case 4:
                method_04();
                break;
            case 5:
                method_05();
                break;
            case 6:
                method_06();
                break;
            case 7:
                method_07();
                break;
            case 8:
                method_08();
                break;
            case 9:
                method_09();
                break;
            case 10:
                method_10();
                break;
            case 11:
                method_11();
                break;
            case 12:
                method_12();
                break;
            case 13:
                method_13();
                break;
            case 14:
                method_14();
                break;
            case 15:
                method_15();
                break;
            case 16:
                method_16();
                break;
            case 17:
                method_17();
                break;
            case 18:
                method_18();
                break;
            case 19:
                method_19();
                break;
            case 20:
                method_20();
                break;
            default:
                printf("\nERRO: Opcao invalida.\n");
                pause_enter();
                break;
        }
    }
    while (opcao != 0);

    return 0;
}

/*
---------------------------------------------- testes

(1) method_01
999999_AED1

(2) method_02  (saida esperada igual ao ex_002.c)
999999_AED1

Conversoes entre tipos
z = 1.200000     y = 1
x = A    y = 65
x = A    y = 65

...

(3) method_03  (saida esperada igual ao ex_003.c)
999999_AED1

Dados:
     p = 1
     q = 0

...

(4) method_04
Entradas de teste (exemplos):
- valor = -5, opcao = 1
- valor = 100, opcao = 0
- valor = 105, opcao = -1

(5) method_05
Sequencia de teste (exemplo): 1, 2, 0

(6) method_06
999999_AED1

Repeticao crescente
0
1
2
3
4

Repeticao decrescente
5 4 3 2 1

(7) method_07
(igual ao method_06, mas com for)

(8) method_08
chamada no main()
999999_AED1 no metodo
de volta ao main()
Apertar ENTER para terminar.

(9) method_09
(saida equivalente ao method_08; objetivo e' mostrar prototipos)

(10) method_10
(saida esperada igual ao ex_010.c)

(11..20)
Saidas (com DATA.TXT fornecido pelo usuario):
Conteudo do arquivo DATA.TXT:
6
35
77
29
36
76
94

(15) method_15 (malloc/arquivo)
999999_AED1

Dados em arquivo:
35
77
29
36
76
94

(16) method_16 (struct + malloc)
999999_AED1

Dados guardados:
35
77
29
36
76
94

(17) method_17 (ponteiros/struct)
999999_AED1

Dados guardados:
35
77
29
36
76
94

Dados guardados:
35
77
29
36
76
94

Dados guardados:
35
77
29
36
76
94

(18) method_18 (-> / procedimentos)
999999_AED1

Dados guardados:
35 77 29 36 76 94

Dados guardados:
35 77 29 36 76 94

Observacoes:
- method_14 grava/reescreve DATA.TXT. 
- method_11..13, 19, 20: saidas conforme os respectivos exemplos.

*/
