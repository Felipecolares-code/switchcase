/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int opcao,i,j = 1;
    
while(j == 1){
    system("clear");
    printf("---Menu Principal--- \n");
    printf("Opção número 1 --- contar de 1 até 10 \n");
    printf("Opção número 2 --- contar de 1 até 100 \n");
    printf("Opção número 3 --- contar de 1 até 1000 \n");
    printf("Opcao 0 --- sair\n");
    scanf("%d",&opcao);
    if(opcao == 1){
        i = 1;
        while (i <= 10){
            printf("%d.\n",i);
            i++;
        }
    }else if(opcao == 2){
        i = 1;
        while (i <= 100){
            printf("%d.\n",i);
            i++;
        }
    }else if(opcao == 3){
        i = 1;
        while (i <= 1000){
            printf("%d.\n",i);
            i++;
        }
    }else{
        printf("opção inválida !!! \n");
    }
    printf("deseja continuar? 1 - sim - 0 não \n");
    scanf("%d",&j);
}
    return 0;
}
