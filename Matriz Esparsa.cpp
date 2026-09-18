//Programa que Implementa uma Matriz Esparsa
#include <stdio.h>
#include <stdlib.h>

//Declaracao de Constantes
#define MODULO 3

//Declaracao de estuturas

struct no{ //ESTRUTURA QUE CONTROLA AS COLUNAS DA TABELA
	int numero;
	struct no *proximoNo;
};

struct diretor{ //ESTRUTURA QUE CONTROLA AS LINHAS DA TABELA
	struct no *proximoNo; 
	int resto;
	struct diretor *proximoDiretor; //E O PONTEIRO QUE APONTA NA VERTICAL PARA A PROXIMA LINHA , DIRETOR
};

//DECLARACAO DE VARIAVEIS GLOBAIS
struct diretor *cabeca = NULL;

//FUNCAO QUE PROCURA O DIRETOR CORRETO, SE NAO ENCONTREI CRIA			//ATUALIZAÇÔES NA VERTICAL
struct diretor *procurarDiretor(int numero){
	
	int resto = (numero % MODULO);
	
	//PROCURA DO DIRETOR CORRETO
	struct diretor *ponteiro = cabeca;
	
	while((ponteiro != NULL) && (ponteiro -> resto !=resto)){   //OU NAO ACHEI E ELE E NULL E SE TIVER ACHADO SAI DO WHILE	
		ponteiro = ponteiro -> proximoDiretor;	
	}
	
	//Cenario em que o diretor correto foi encontrado
	if(ponteiro != NULL){ // E a situacao em que se acha o diretor
		return ponteiro;
	}
	
	//Cenario em que o diretor NAO foi encontrado		
	struct diretor *novoDiretor = (struct diretor *) malloc(sizeof(struct diretor));
	novoDiretor -> resto = resto;
	novoDiretor -> proximoNo = NULL;
	novoDiretor -> proximoDiretor = cabeca;
	cabeca = novoDiretor;
	return novoDiretor;
}

//FUNCAO QUE INSERE UM NUMERO NA MATRIZ		//ATUALIZAÇÔES NA HORIZONTAL

void inserir(int numero) {
	struct diretor *ponteiroDiretor = procurarDiretor(numero);
	struct no *novoNo = (struct no *) malloc(sizeof(struct no));
	novoNo -> numero = numero;
	novoNo -> proximoNo = ponteiroDiretor -> proximoNo;
	ponteiroDiretor -> proximoNo = novoNo;
}


//FUNCAO QUE EXCLUI UM NUMERO DA MATRIZ

void excluir(int numero) {
	struct diretor *ponteiroDiretor = procurarDiretor(numero);
	
	//CENARIO MUITO FACIL: LISTA VAZIA
	if(ponteiroDiretor -> proximoNo == NULL) {
		return;
	}
	
	//CENARIO FACIL: EXCLUIR O PRIMEIRO
	if(ponteiroDiretor -> proximoNo -> numero == numero){
		struct no *limpaBunda = ponteiroDiretor -> proximoNo;
		ponteiroDiretor -> proximoNo = ponteiroDiretor -> proximoNo -> proximoNo;
		free(limpaBunda);
		return;
	}
	
	//CENARIO DIFICIL: PROCURAR O NUMERO A SER EXCLUIDO, PARAR NO ANTERIOR
	struct no *anterior = ponteiroDiretor -> proximoNo;
	
	while((anterior -> proximoNo != NULL) && (anterior -> proximoNo -> numero != numero)){
		anterior = anterior -> proximoNo;		
	}
	
	//Cenario em que eu NAO encontrei
	if(anterior -> proximoNo == NULL){
		return;
	}
	
	struct no *limpaBunda = anterior -> proximoNo;
	anterior -> proximoNo = anterior -> proximoNo -> proximoNo;
	free(limpaBunda);

}

//FUNCAO QUE IMPRIMI A MATRIZ NA TELA		//ESTUDAR A FUNCAO DE IMPRESSAO

void imprimir(){
	struct diretor *ponteiroDiretor = cabeca;
	printf("Resto \t Numeros \n");
	while(ponteiroDiretor != NULL){		//VARREDURA PRAS LINHAS
		printf("%d \t", ponteiroDiretor -> resto);
		struct no *ponteiroNo = ponteiroDiretor -> proximoNo;
		while(ponteiroNo != NULL){		//VARREDURA PRAS COLUNAS
			printf("%d, ", ponteiroNo -> numero);
			ponteiroNo = ponteiroNo -> proximoNo;
		}
		printf("\n");
		ponteiroDiretor = ponteiroDiretor -> proximoDiretor;
	}
}

//FUNCAO PRINCIPAL DE EXECUCAO DO PROGRAMA

int main(){
	inserir(5);
	inserir(293);
	inserir(10);
	inserir(4);
	inserir(144);
	inserir(9);
	inserir(6);
	imprimir();
	excluir(5);
	excluir(9);
	imprimir();
	excluir(6);
	excluir(4);
	imprimir();
}
