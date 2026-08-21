//Programa que implementa uma lista duplamente encadeada
#include <stdio.h>
#include <stdlib.h>

//Declaracao da Estrutura
struct no{
	int numero;
	struct no *proximo;
	struct no *anterior;
};
///////////////////////////////////////////////////// 		// ENTENDI PARCIALMENTE
//Funcao que insere um no na lista			
//Caso 1 = Lista Vazia
//Caso 2 = Lista NAO Vazia
struct no *inserir(struct no *cabeca, int numero){  // IMPORTANTE: Funcao( O que devolve + Nome + O que recebe)*** IMPORTANTE SEMPRE SABER
	//Criacao do novo no
	struct no *novoNo = (struct no *) malloc(sizeof(struct no));
	novoNo -> numero = numero; // numero da esquerda = numero dentro do no ------ numero da direita = numero recebido da funcao
	novoNo -> anterior = NULL;
	novoNo -> proximo = cabeca;
	
	//Ajuste do apontamento da cabeca
	cabeca = novoNo;
	
	//Atualizacao do anterior do segundo
	if(cabeca -> proximo != NULL){ 			//Existe um proximo numero
		cabeca -> proximo -> anterior = cabeca; 	//Isso tira o NULL do anterior do segundo, pois ele esta sendo apontado pela cabeca
	}
	
	//Retorno da cabeca atualizada
	return cabeca;
}

////////////////////////////////////////////////////////      // NAO ENTENDI
//Funcao que exclui um no da lista

struct no *excluir(struct no *cabeca, int numero){
	//Cenario Facil 1 = Lista Vazia
	if(cabeca == NULL){
		return cabeca;
	}
	
	//Cenario Facil 2 = Excluir o Unico e o Primeiro		//NAO ENTENDI
	if(cabeca -> numero == numero){
		struct no *limpa = cabeca;
		cabeca = cabeca -> proximo;
		free(limpa); // Apos fazer o Free vc tem que corrigit os ponteiros
		if(cabeca != NULL){ 		// Excluir o NAO Unico
			cabeca -> anterior = NULL;
		}
	}
		
	// Procura do no a ser excluido
	struct no *ponteiro = cabeca;
	while((ponteiro != NULL) && (ponteiro -> numero != numero)){
		ponteiro = ponteiro -> proximo;
	}
	
	// Nao foi encontrado o numero da lista
	if(ponteiro == NULL){
		return cabeca;
	}
	
	/// Cenario dificil 3 = excluir o ultimo                     // NAO ENTENDI
	ponteiro -> anterior -> proximo = ponteiro -> proximo;
	if(ponteiro -> proximo != NULL){ //Cenario dificil = Excluir no meio
		ponteiro -> proximo -> anterior = ponteiro -> anterior;		
	}
	free(ponteiro);
	
	//Retorno da caebca atualizada
	return cabeca;
	
}

//Funcao que imprime a lista			//NAO ENTENDI

void imprimir(struct no *cabeca){
	struct no *ponteiro = cabeca;
	while (ponteiro != NULL){
		printf("%d\n", ponteiro -> numero);
		ponteiro = ponteiro -> proximo;
	}
}

////Funcao principal de execucao do programa//////////

int main(){
	
	struct no *cabeca = NULL; // Declaracao da cabeca da lista
	
	
	// Primeiro Teste
	imprimir(cabeca);
	cabeca = excluir(cabeca, 0);
	
	cabeca = inserir(cabeca, 1);
	cabeca = inserir(cabeca, 2);
	cabeca = inserir(cabeca, 3);
	cabeca = inserir(cabeca, 4);
	cabeca = inserir(cabeca, 5);
	imprimir(cabeca);
	
	cabeca = excluir(cabeca, 0);
	cabeca = excluir(cabeca, 1);
	cabeca = excluir(cabeca, 3);
	cabeca = excluir(cabeca, 5);
	imprimir(cabeca);
	
	cabeca = excluir(cabeca, 2);
	cabeca = excluir(cabeca, 4);
	imprimir(cabeca);
	
	//Segundo teste
	
	
	
}
