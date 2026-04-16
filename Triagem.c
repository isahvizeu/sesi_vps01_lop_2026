#include<stdio.h>
#include<windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	char pedido, tipo;
	int senha = 0;
	do{
		printf("Possuí pedido de exame? s/n: ");
		scanf("%c", &pedido);
		if (pedido == 's'){
			senha++;
			printf("Sua senha é %d\n", senha);
			printf("Qual é o tipo de exame?\n");
			printf("a = Adimissional\n");
			printf("d = demissional\n");
			printf("p = Periódico\n");
			printf("o = Outro\n");
			scanf("%c", &tipo);
			if(tipo == 'a') printf("Encaminhe-se a sala 1\n");
			else if(tipo == 'd') printf("encaminhe-se a sala 2\n");
			else if(tipo == 'p') printf("Encaminhe-se a sala 3\n");
			else printf("Encaminhe-se a sala 4\n");
		}
	}while(pedido == 's');
	printf("Volte para a sua epresa. \n");
	getch();
}
	