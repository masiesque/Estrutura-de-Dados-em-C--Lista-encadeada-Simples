#include"lista.h"

int main(void)
{
PrimeiroNo* lista =  criarPrimeiroNoInit();
int option,valor;

do
{
    printf("0-Sair 1-Inserir no começo 2-Inserir no final   4-imprimir\n");
    scanf("%d", &option);
    getchar();
    if(option==0)
    {
        printf("SAINDO....\n");
        break;
    }
    if(option==1)
    {
        printf("Digite um valor para ser inserido no começo:\n");
        scanf("%d", &valor);
        getchar();
        inserirComeco(lista , valor );
     
    }
    if(option==4)
    {
        imprimirLista(lista);
    }if(option ==3)
    {
        printf("Digite um dado para ser inserido no final:\n");
        scanf("%d", & valor);
        inserirFinal(lista,valor);
            
        
    }
        else
    printf("Opção inválida\n");
}while(option!=0);
    
return 0;
    
}
 
