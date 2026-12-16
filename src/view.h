// Game of Life
// Programming Laboratory - PUC-SP (2025)
// Originally developed as a group project.

//Bibliotecas
#include <windows.h>
#include <time.h>

//Variavel global usada para armazenar a opcao selecionada no menu
char op;

//Funcoes
void apresentarMapa(); 		//Exibe o tabuleiro com as celulas
void fclear();		   		//Limpa o buffer de entrada do teclado
void limparTela();     		//Limpa a tela do console
char menu();                //Mostra o menu principal e retorna a opcao escolhida 
void regras();  			//Mostra as regras do jogo ao usuario
void tempo(int seg);       
