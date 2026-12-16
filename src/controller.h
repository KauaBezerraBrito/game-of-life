// Game of Life
// Programming Laboratory - PUC-SP (2025)
// Originally developed as a group project.

//Biblioteca padrao
#include <stdio.h>

//Funcoes
void apresentarListas();
void atualizarMatrizDaLista();
int calcularVizinhos(int linha, int coluna);
void carregarMorto(int linha, int coluna);
void carregarVivo(int linha, int coluna);
void carregarVivoprox(int linha, int coluna);
void excluirLVivo(int linha, int coluna);
void excluirLMorto(int linha, int coluna);
int existemVivos();
void gerarVivas();
void gerarListaMortos();
void gerarListaVivos();
void gravarGeracao();
void incluirExcluir(); 		//Permite incluir ou excluir celulas vivas manualmente
void jogar();				//Controla o fluxo principal do jogo
void limparGeracao();
void limparLmorto();
void limparLvivo();
void limparLvivoprox();
void limparMapa();			//Limpa completamente o mapa atual
void limparMatriz();
void mostrarEsconder();		//Mostra ou esconde as celulas vizinhas mortas
void mostrarLmorto();
void mostrarLvivo();
void mostrarLvivoprox();
void processo();
void proximaGeracao();
void recuperarGeracao();


















