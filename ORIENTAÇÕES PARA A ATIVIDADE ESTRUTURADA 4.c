//Questão 1 – Fila Sequencial Simples


#include <stdio.h>
#define MAX 100

int fila[MAX];
int inicio = 0, fim = -1;

int main() {
    int opcao, valor;

    do {
        printf("\n===== MENU =====\n");
        printf("1 - Enfileirar numero positivo\n");
        printf("2 - Desenfileirar tudo e mostrar apenas multiplos de 2\n");
        printf("3 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {

        case 1:
            printf("Digite um numero positivo: ");
            scanf("%d", &valor);

            if(valor > 0) {
                if(fim < MAX - 1) {
                    fila[++fim] = valor;
                } else {
                    printf("Fila cheia!\n");
                }
            } else {
                printf("Numero invalido!\n");
            }
            break;

        case 2:
            if(inicio > fim) {
                printf("Fila vazia!\n");
            } else {
                printf("Multiplos de 2:\n");

                while(inicio <= fim) {
                    if(fila[inicio] % 2 == 0)
                        printf("%d\n", fila[inicio]);

                    inicio++;
                }

                inicio = 0;
                fim = -1;
            }
            break;

        case 3:
            printf("Programa encerrado.\n");
            break;

        default:
            printf("Opcao invalida!\n");
        }

    } while(opcao != 3);

    return 0;
}
//Questão 2 – Fila → Pilha



#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char fila[MAX];
char pilha[MAX];

int inicio = 0, fim = -1;
int topo = -1;

int main() {

    char texto[MAX];

    printf("Digite uma sequencia: ");
    fgets(texto, MAX, stdin);

    texto[strcspn(texto,"\n")] = '\0';

    // Enfileirar
    for(int i=0; texto[i]!='\0'; i++)
        fila[++fim] = texto[i];

    // Desenfileirar e empilhar
    while(inicio <= fim){

        char c = fila[inicio++];

        if(isalpha(c))
            pilha[++topo] = tolower(c);
        else
            pilha[++topo] = c;
    }

    printf("\nResultado:\n");

    while(topo!=-1)
        printf("%c", pilha[topo--]);

    printf("\n");

    return 0;
}
//Questão 3 – Fila Sequencial Circular



#include <stdio.h>

#define MAX 5

int fila[MAX];
int inicio = 0;
int fim = 0;
int quantidade = 0;

void enfileirar(int valor){

    if(quantidade == MAX){
        printf("Fila cheia!\n");
        return;
    }

    fila[fim] = valor;
    fim = (fim + 1) % MAX;
    quantidade++;
}

int desenfileirar(){

    int valor = fila[inicio];

    inicio = (inicio + 1) % MAX;
    quantidade--;

    return valor;
}

int main(){

    int opcao, valor;

    do{

        printf("\n1-Enfileirar\n");
        printf("2-Desenfileirar mostrando o dobro\n");
        printf("3-Desenfileirar tudo\n");
        printf("4-Sair\n");

        scanf("%d",&opcao);

        switch(opcao){

        case 1:

            printf("Valor: ");
            scanf("%d",&valor);

            if(valor != 0)
                enfileirar(valor);
            else
                printf("Valor nao pode ser zero!\n");

            break;

        case 2:

            if(quantidade==0)
                printf("Fila vazia!\n");
            else
                printf("Dobro = %d\n", desenfileirar()*2);

            break;

        case 3:

            while(quantidade>0)
                printf("%d ", desenfileirar());

            printf("\n");

            break;

        }

    }while(opcao!=4);

    return 0;
}
//Questão 4 – Duas Filas



#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char filaA[MAX];
int filaB[MAX];

int iniA=0,fimA=-1;
int iniB=0,fimB=0,contB=0;

int main(){

    char texto[MAX];

    printf("Digite uma sequencia: ");
    fgets(texto,MAX,stdin);

    texto[strcspn(texto,"\n")] = '\0';

    for(int i=0; texto[i]!='\0'; i++){

        if(isalpha(texto[i])){

            filaA[++fimA]=texto[i];

        }else if(isdigit(texto[i])){

            filaB[fimB]=texto[i]-'0';
            fimB=(fimB+1)%MAX;
            contB++;
        }
    }

    printf("\nFila B:\n");

    while(contB>0){

        printf("%d ",filaB[iniB]);
        iniB=(iniB+1)%MAX;
        contB--;
    }

    printf("\n");

    printf("Fila A:\n");

    while(iniA<=fimA){

        printf("%c ",filaA[iniA]);
        iniA++;
    }

    printf("\n");

    return 0;
}
