#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

void limparTela()
{
    system("cls");
}

// Função para fatorial recursivo (ex. 5B)
int fatorial_recursivo(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    else
    {
        return n * fatorial_recursivo(n - 1);
    }
}

// Função para inverter valores (ex. 7)
void inverter(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int opcao;

    do
    {

        printf("\n================= MENU =================\n");
        printf("1. Tabuada de um numero\n");
        printf("2. Tabuada completa (1 a 10)\n");
        printf("3. Vetor par/impar com resultado\n");
        printf("4. Vetor sem numeros repetidos\n");
        printf("5. Fatorial iterativo e recursivo\n");
        printf("6. Ler arquivo com numeros (numeros.txt)\n");
        printf("7. Inverter dois numeros\n");
        printf("8. Gerador de apostas Mega-Sena\n");
        printf("9. Saudacao com nome composto\n");
        printf("10. Contar caracteres de uma frase\n");
        printf("0. Sair\n");
        printf("=========================================\n");
        scanf("%d", &opcao);
        getchar(); // Limpar o buffer do Enter
        limparTela();
        switch (opcao)
        {
        case 1:
        {
            int a;
            printf("Digite um número: ");
            scanf("%d", &a);
            for (int i = 0; i <= 10; i++)
            {
                printf("%d x %d = %d\n", i, a, i * a);
            }
            break;
        }

        case 2:
        {
            for (int i = 1; i <= 10; i++)
            {
                printf("\nTabuada do %d\n", i);
                for (int j = 0; j <= 10; j++)
                {
                    printf("%d x %d = %d\n", i, j, i * j);
                }
            }
            break;
        }

        case 3:
        {
            int a[8];
            int par = 0, impar = 0;

            for (int i = 0; i < 8; i++)
            {
                printf("Digite o %dº número: ", i + 1);
                scanf("%d", &a[i]);
            }

            for (int i = 0; i < 8; i++)
            {
                if (a[i] % 2 == 0)
                {
                    printf("PAR: %d\n", a[i]);
                    par++;
                }
                else
                {
                    printf("IMPAR: %d\n", a[i]);
                    impar++;
                }
            }

            printf("Total pares: %d\nTotal ímpares: %d\n", par, impar);
            if (par > impar)
            {
                printf("Ganhador: PAR\n");
            }
            else if (impar > par)
            {
                printf("Ganhador: IMPAR\n");
            }
            else
            {
                printf("Empate!\n");
            }

            break;
        }

        case 4:
        {
            int a[8];
            for (int i = 0; i < 8; i++)
            {
                int valido;
                do
                {
                    valido = 1;
                    printf("Digite o %dº número (sem repetir): ", i + 1);
                    scanf("%d", &a[i]);

                    for (int j = 0; j < i; j++)
                    {
                        if (a[i] == a[j])
                        {
                            printf("Número repetido! Tente novamente.\n");
                            valido = 0;
                            break;
                        }
                    }
                } while (!valido);
            }
            printf("Vetor preenchido com sucesso!\n");
            break;
        }

        case 5:
        {
            int n;
            printf("Digite um número para o fatorial: ");
            scanf("%d", &n);

            // Iterativo
            int resultado = 1;
            for (int i = 1; i <= n; i++)
            {
                resultado *= i;
            }
            printf("Fatorial (iterativo) de %d = %d\n", n, resultado);

            // Recursivo
            printf("Fatorial (recursivo) de %d = %d\n", n, fatorial_recursivo(n));
            break;
        }

        case 6:
        {
            FILE *arquivo;
            int numeros[100];
            int i = 0;

            arquivo = fopen("numeros.txt", "r");
            if (arquivo == NULL)
            {
                printf("Erro ao abrir o arquivo.\n");
                break;
            }

            while (fscanf(arquivo, "%d", &numeros[i]) == 1 && i < 100)
            {
                i++;
            }

            fclose(arquivo);

            printf("Números lidos do arquivo:\n");
            for (int j = 0; j < i; j++)
            {
                printf("Linha %d: %d\n", j + 1, numeros[j]);
            }
            break;
        }

        case 7:
        {
            int a, b;
            printf("Digite o valor de a: ");
            scanf("%d", &a);
            printf("Digite o valor de b: ");
            scanf("%d", &b);

            inverter(&a, &b);
            printf("Valores invertidos: a = %d, b = %d\n", a, b);
            break;
        }

        case 8:
        {
            int quantidade;
            srand(time(NULL));

            printf("Quantas apostas deseja gerar? ");
            scanf("%d", &quantidade);

            for (int i = 0; i < quantidade; i++)
            {
                int numeros[6], count = 0;

                while (count < 6)
                {
                    int num = rand() % 60 + 1;
                    int repetido = 0;

                    for (int j = 0; j < count; j++)
                    {
                        if (numeros[j] == num)
                        {
                            repetido = 1;
                            break;
                        }
                    }

                    if (!repetido)
                    {
                        numeros[count++] = num;
                    }
                }

                printf("Aposta %d: ", i + 1);
                for (int j = 0; j < 6; j++)
                {
                    printf("%d ", numeros[j]);
                }
                printf("\n");
            }
            break;
        }

        case 9:
        {
            char primeiro[100], ultimo[100];

            printf("Digite seu primeiro nome (pode ser composto): ");
            fgets(primeiro, sizeof(primeiro), stdin);
            primeiro[strcspn(primeiro, "\n")] = '\0';

            printf("Digite seu último nome (pode ser composto): ");
            fgets(ultimo, sizeof(ultimo), stdin);
            ultimo[strcspn(ultimo, "\n")] = '\0';

            printf("Oi %s %s, tudo bem?\n", primeiro, ultimo);
            break;
        }

        case 10:
        {
            char frase[201];
            printf("Digite uma frase (até 200 caracteres): ");
            fgets(frase, sizeof(frase), stdin);
            frase[strcspn(frase, "\n")] = '\0';

            printf("Frase digitada: %s\n", frase);
            printf("Quantidade de caracteres: %lu\n", strlen(frase));
            break;
        }

        case 0:
            printf("Saindo...\n");
            break;

        default:
            printf("Opção inválida. Tente novamente.\n");
        }

    } while (opcao != 0);

    return 0;
}
