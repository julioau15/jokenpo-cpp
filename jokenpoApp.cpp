#include <iostream> // para entrada e saída
#include <cstdlib> // para rand0n()
#include <ctime> // para seed
#include <locale.h> // para utf8 brasil
using namespace std; // para nao usar std antes do cout

int escolhaJogador; //variavel
int escolhaComputador;
string resultado;
string escolhaComputadorEscrita;
string escolhaJogadorEscrita;
string jogarNovamente;

void iniciarJogo();
void receberDados();// precisa declarar a funcão antes do main
void randomizarJogo();
void definirVencedor();
void definirEscolhaEscrita();
void exibirResultados();
void reiniciarJogo();


int main(){
setlocale(LC_ALL, "Portuguese_Brazil"); //Brasil!!!!!!!
iniciarJogo();
srand(time(0)); // inicia o randon

}

void iniciarJogo(){
    cout << "--------------------------- \n"; // print
    cout << "----------JOKENPÔ----------\n";
    cout << "---------------------------\n";
    cout << "**** ESCOLHA SUA OPÇÃO ****\n";
    cout << "---------------------------\n";
    cout << "PEDRA (1)\n";
    cout << "PAPEL (2)\n";
    cout << "TESOURA (3)\n";
    cout << "---------------------------\n";
    cout << " \n";

    receberDados();
}

void receberDados(){
    cout<<"ESCREVA SUA OPÇÃO: ";
    cin>>escolhaJogador; // entrada de dados, 'Scanner'

    randomizarJogo();
}

void randomizarJogo(){
    escolhaComputador = rand() % 3 + 1;

    definirVencedor();
}

void definirVencedor(){
    if(escolhaJogador == escolhaComputador){
        resultado = "VOCÊ EMPATOU!";
    }else if(escolhaJogador == 1 && escolhaComputador == 2){
        resultado = "VOCÊ PERDEU!";
    }else if(escolhaJogador == 1 && escolhaComputador == 3){
        resultado = "VOCÊ GANHOU!";
    }else if(escolhaJogador == 2 && escolhaComputador == 1){
        resultado = "VOCÊ GANHOU!";
    }else if(escolhaJogador == 2 && escolhaComputador == 3){
        resultado = "VOCÊ PERDEU!";
    }else if(escolhaJogador == 3 && escolhaComputador == 1){
        resultado = "VOCÊ PERDEU!";
    }else if(escolhaJogador == 3 && escolhaComputador == 2){
        resultado = "VOCÊ GANHOU!";
    }else{
        cout<<"ESCOLHA UMA OPÇÃO VALIDA! \n";
        receberDados();
    }

    definirEscolhaEscrita();
}

void definirEscolhaEscrita(){
    if(escolhaJogador == 1){
        escolhaJogadorEscrita = "PEDRA";
    }else if(escolhaJogador == 2){
        escolhaJogadorEscrita = "PAPEL";
    }else if(escolhaJogador == 3){
        escolhaJogadorEscrita = "TESOURA";
    }

     if(escolhaComputador == 1){
        escolhaComputadorEscrita = "PEDRA";
    }else if(escolhaComputador == 2){
        escolhaComputadorEscrita = "PAPEL";
    }else if(escolhaComputador == 3){
        escolhaComputadorEscrita = "TESOURA";
    }

    exibirResultados();
}

void exibirResultados(){
    cout<<"VOCÊ ESCOLHEU: " + escolhaJogadorEscrita + "\n";
    cout<<"O COMPUTADOR ESCOLHEU: " + escolhaComputadorEscrita + "\n";
    cout<<" \n";
    cout<<resultado + "\n";
    cout<<" \n";
    cout<<"---------------------------\n";

    reiniciarJogo();
}

void reiniciarJogo(){
    cout<<"VOCÊ QUER JOGAR NOVAMENTE? (S/N) \n";
    cin>>jogarNovamente;

    if(jogarNovamente == "s" || jogarNovamente == "S"){ // no c++ você pode comparar uma string comm '==' ao invés de .equals
        iniciarJogo();
    } else if(jogarNovamente == "n" || jogarNovamente == "N"){
        cout<<"OBRIDADO POR JOGAR! \n";
    } else{
        cout<<"ESCOLHA UMA OPÇÃO VALIDA \n";
        reiniciarJogo();
    }
}