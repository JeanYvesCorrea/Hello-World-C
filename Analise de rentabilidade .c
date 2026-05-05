#include <stdio.h>

int main(int argc, char** argv)
{
int periodo[9];
int compra[9];
int venda [9];
int i ;
int percentual, lucro;
int b=0, m=0, a=0;
for(i=1; i <= 10; i++){
	printf("Digite o valor da compra no Periodo %d\n", i);
	scanf(" %d", &compra[i]);
	printf("Digite o valor da venda no Periodo %d\n", i);
	scanf(" %d", &venda[i]);
	
	lucro = venda[i] - compra[i];
	
    percentual =(lucro *100 )/compra[i];
	
	
	
	
	if (percentual < 10){
		printf(" %d\nBaixa rentabilidade\n", percentual);
		b++;
	} else if(percentual >= 10 && percentual <=20 ){
		printf(" %d\nRentabilidade moderada\n", percentual);
		m++;
	} else{
	printf("%d\nRentabilidade Alta\n", percentual);
	    a++;
} 


}
printf("Baixa rentabilidade: %d\n", b);
printf("Rentabilidade Moderada: %d\n", m);
printf("Rentabilidade alta: %d\n", a);
	
	
	
	
	
	
	
	return 0;
}
