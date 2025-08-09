#include <stdio.h>
#include <stdlib.h>
#include <time.h>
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

void inverter(int *a, int *b)
{
    int ax = *a;
    *a = *b;
    *b = ax;
}

int main()
{
    printf("Hello, World!\n");
    // EXERCICIO 1

    // printf("\nDigite um numero: ");
    // int a;
    // scanf("%d",&a);
    // printf("\n\nDigite um numero: %i",a);

    // printf("\n\nTABOADA\n");
    // for(int i = 0;i <= 10; i++){
    //     printf("\n%i x %i = %i",i,a, (i*a));
    // }

    // EXERCICIO 2

    // for(int i = 1;i <= 10; i++){
    //     printf("\n-----------------------");
    //     for(int j = 0; j <= 10 ; j++){

    //         printf("\n%i x %i = %i",i,j, (i*j));
    //     }

    // }
    // printf("\n-----------------------");

    // EXERCICIO 3

    // int a[7];

    // int impar = 0;
    // int par = 0;

    // for(int i = 0; i <= 7; i++)
    // {
    //     printf("\nDigite um numero %iº: ",i+1);
    //     scanf("%i",&a[i]);
    // }

    // for(int i = 0; i <= 7; i++)
    // {
    //     if(a[i] % 2 ==0){
    //         printf("\nPAR: %.2i", a[i]);
    //         par++;
    //     }else{
    //       printf("\nimpar: %.2i", a[i]);
    //       impar++;
    //     }

    // }

    // printf("\nQuantidade: %i ",par);
    // printf("\nquantidade: %i ", impar);

    // if(par > impar){
    //   printf("\nGanhador: PAR ");
    // }else if(impar > par){
    //      printf("\nGanhador: IMPAR ");
    // }else{
    //   printf("\n  EMPATE !!!  ");
    // }

    // EXERCICIO 4

    // int a[8];

    // for (int i = 0; i <= 7; i++)
    // {
    //     printf("\nDigite um numero %iº: ", i);

    //     scanf("%i", &a[i]);

    //     for (int j = i - 1; j >= 0; j--)
    //     {
    //         if (a[i] == a[j])
    //         {
    //             printf("\nnumeros nn pode se repetir ! ");
    //             i--;
    //             break;
    //         }
    //     }
    // }

    // EXERCICIO 5
    // A)
    // int fatorial = 8;
    // int resultado = 1;

    // for (int i = 1; i <= fatorial; i++)
    // {
    //     resultado *= i;
    // }

    // printf("\nFatorial de %i = %i", fatorial, resultado);

    // B)
    // int fatorial = 8;
    // int resultado = 1;

    // resultado = fatorial_recursivo(fatorial);
    // printf("\nFatorial recursivo de %i = %i", fatorial, resultado);

    // EXERCICIO 6

    // FILE *arquivo;
    // int numeros[100];
    // int i = 0;

    // arquivo = fopen("numeros.txt", "r");

    // if (arquivo == NULL)
    // {
    //     printf("Erro ao abrir o arquivo.");
    //     return 1;
    // }

    // while (fscanf(arquivo, "%d", &numeros[i]) == 1 && i < 100)
    // {
    //     i++;
    // }

    // fclose(arquivo);

    // printf("\nNumeros lidos do arquivo:\n");

    // for (int j = 0; j < i; j++)
    // {
    //     printf("Linha %d: %d\n", j + 1, numeros[j]);
    // }

    // Exercicio 7
    // int a = 1;
    // int b = 2;

    // inverter(&a, &b);

    // printf("a : %i\nb: %i", a, b);

    // EXERCICIO 8
    // int quantidade;

    // srand(time(NULL)); // Inicializa o gerador de números aleatórios

    // printf("Quantas apostas deseja gerar? ");
    // scanf("%d", &quantidade);

    // for (int i = 0; i < quantidade; i++)
    // {
    //     int numeros[6];
    //     int count = 0;

    //     while (count < 6)
    //     {
    //         int num = rand() % 60 + 1;
    //         int repetido = 0;

    //         for (int j = 0; j < count; j++)
    //         {
    //             if (numeros[j] == num)
    //             {
    //                 repetido = 1;
    //                 break;
    //             }
    //         }

    //         if (!repetido)
    //         {
    //             numeros[count] = num;
    //             count++;
    //         }
    //     }

    //     printf("Aposta %d: ", i + 1);
    //     for (int j = 0; j < 6; j++)
    //     {
    //         printf("%d ", numeros[j]);
    //     }
    //     printf("\n");
    // }

    // exercicio 9
    // char primeiro[50];
    // char ultimo[50];

    // printf("Digite seu primeiro nome: ");
    // scanf("%s", primeiro);

    // printf("Digite seu último nome: ");
    // scanf("%s", ultimo);

    // printf("Oi %s %s, tudo bem?\n", primeiro, ultimo);

    return 0;
}