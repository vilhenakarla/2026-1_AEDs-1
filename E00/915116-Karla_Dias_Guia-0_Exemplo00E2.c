/*
Exemplo00E2.c -v0.0.-28/02/2026
Author:Karla Roberta Vilhe Dias
Lista com 10 metodos vazios + chamada sequencial no programa principal

Para compilar em terminal (janela de comandos):
(Linux/Mac): gcc Exemplo00E2.c -o Exemplo00E2 -lm
Compilar (Windows/MinGW): gcc Exemplo00E2.c -o Exemplo00E2 -lm

Para executar em terminal (janela de comandos):
Linux : ./Exemplo00E2
Windows: Exemplo00E2

*/
#include <stdio.h>

void method_01(void){ printf("method_01: (vazio)\n"); }
void method_02(void){ printf("method_02: (vazio)\n"); }
void method_03(void){ printf("method_03: (vazio)\n"); }
void method_04(void){ printf("method_04: (vazio)\n"); }
void method_05(void){ printf("method_05: (vazio)\n"); }
void method_06(void){ printf("method_06: (vazio)\n"); }
void method_07(void){ printf("method_07: (vazio)\n"); }
void method_08(void){ printf("method_08: (vazio)\n"); }
void method_09(void){ printf("method_09: (vazio)\n"); }
void method_10(void){ printf("method_10: (vazio)\n"); }

int main(void)
{
    // DICA aplicada:
    // - repeticao com teste no INICIO (while)
    // - variacao crescente do indice
    int i = 1;

    while (i <= 10)
    {
        switch (i)
        {
            case 1:  method_01(); break;
            case 2:  method_02(); break;
            case 3:  method_03(); break;
            case 4:  method_04(); break;
            case 5:  method_05(); break;
            case 6:  method_06(); break;
            case 7:  method_07(); break;
            case 8:  method_08(); break;
            case 9:  method_09(); break;
            case 10: method_10(); break;
            default: break;
        }
        i = i + 1;
    }
    return 0;
}

/*
---------------------------------------------- testes
Saida esperada:
method_01: (vazio)
method_02: (vazio)
method_03: (vazio)
method_04: (vazio)
method_05: (vazio)
method_06: (vazio)
method_07: (vazio)
method_08: (vazio)
method_09: (vazio)
method_10: (vazio)
*/
