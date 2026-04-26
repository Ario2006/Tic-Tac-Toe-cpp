#include <iostream>
#include <ctime>
using namespace std;

void drawBoard(char *spaces){
    cout<<'\n';
    cout<<"     |     |     "<<'\n';
    cout<<"  "<<spaces[0]<<"  |  "<<spaces[1]<<"  |  "<<spaces[2]<<"  "<<'\n';
    cout<<"_____|_____|_____"<<'\n';
    cout<<"     |     |     "<<'\n';
    cout<<"  "<<spaces[3]<<"  |  "<<spaces[4]<<"  |  "<<spaces[5]<<"  "<<'\n';
    cout<<"_____|_____|_____"<<'\n';
    cout<<"     |     |     "<<'\n';
    cout<<"  "<<spaces[6]<<"  |  "<<spaces[7]<<"  |  "<<spaces[8]<<"  "<<'\n';
    cout<<"     |     |     "<<'\n';
    cout<<'\n';
}

void playerMove(char *spaces, char player){
    int position;
    while(1){
    cout<<"Your Move (1-9): ";
    cin>>position;
    position--;
    if(spaces[position]==' ' && position>=0 && position <=8){
        spaces[position] = player;
        break;
    }
    }
}

void computerMove(char *spaces, char comp){
    int position;
    srand(time(NULL));
    while(1){
        position = rand()%9;
        if(spaces[position]==' ' && position>=0 && position <=8){
            spaces[position] = comp;
            break;
        }
    }
}

char check(char *spaces, int size){
    if((spaces[0]=='X'&&spaces[1]=='X'&&spaces[2]=='X')||(spaces[3]=='X'&&spaces[4]=='X'&&spaces[5]=='X')||(spaces[6]=='X'&&spaces[7]=='X'&&spaces[8]=='X')||(spaces[0]=='X'&&spaces[3]=='X'&&spaces[6]=='X')||(spaces[1]=='X'&&spaces[4]=='X'&&spaces[7]=='X')||(spaces[2]=='X'&&spaces[5]=='X'&&spaces[8]=='X')||(spaces[0]=='X'&&spaces[4]=='X'&&spaces[8]=='X')||(spaces[2]=='X'&&spaces[4]=='X'&&spaces[6]=='X')){
        drawBoard(spaces);
        cout<<"You Won!\n";
        return 'w';
    }
    else if((spaces[0]=='O'&&spaces[1]=='O'&&spaces[2]=='O')||(spaces[3]=='O'&&spaces[4]=='O'&&spaces[5]=='O')||(spaces[6]=='O'&&spaces[7]=='O'&&spaces[8]=='O')||(spaces[0]=='O'&&spaces[3]=='O'&&spaces[6]=='O')||(spaces[1]=='O'&&spaces[4]=='O'&&spaces[7]=='O')||(spaces[2]=='O'&&spaces[5]=='O'&&spaces[8]=='O')||(spaces[0]=='O'&&spaces[4]=='O'&&spaces[8]=='O')||(spaces[2]=='O'&&spaces[4]=='O'&&spaces[6]=='O')){
        drawBoard(spaces);
        cout<<"You Lost!\n";
        return 'l';
    }
    else{
        for(int i=0;i<size;i++){
            if(spaces[i]==' '){return '_';}
        }
        drawBoard(spaces);
        return 't';
    }

    
}

int main(){
    char spaces[9];
    fill(spaces,spaces+9,' ');
    bool running = true;
    char player = 'X';
    char comp = 'O';
    char verdict;
    drawBoard(spaces);
    do{
        playerMove(spaces, player);
        verdict = check(spaces,9);
        if(verdict=='w'||verdict=='l'||verdict=='t'){
            running = false;
            break;
        }
        computerMove(spaces,comp);
        drawBoard(spaces);
        verdict = check(spaces,9);
        if(verdict=='w'||verdict=='l'||verdict=='t'){
            running = false;
            break;
        }
    }while(running);

    return 0;
}
