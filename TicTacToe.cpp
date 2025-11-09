#include <iostream>
#include <string>
using namespace std;

char b[9] = {'1','2','3','4','5','6','7','8','9'};
string pX = "Khushi", pO = "Player2";
char turn = 'X';

void cls(){
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void board(){
    cls();
    cout << "\n        TIC TAC TOE (CODSOFT PROJECT)\n";
    cout << "        " << pX << " (X)  vs  " << pO << " (O)\n\n";

    cout << "             " << b[0] << " | " << b[1] << " | " << b[2] << endl;
    cout << "            ---+---+---" << endl;
    cout << "             " << b[3] << " | " << b[4] << " | " << b[5] << endl;
    cout << "            ---+---+---" << endl;
    cout << "             " << b[6] << " | " << b[7] << " | " << b[8] << endl << endl;
}

bool check(){
    int w[8][3]={{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
    for(int i=0;i<8;i++)
        if(b[w[i][0]]==turn && b[w[i][1]]==turn && b[w[i][2]]==turn)
            return true;
    return false;
}

bool draw(){
    for(int i=0;i<9;i++)
        if(b[i] != 'X' && b[i] != 'O')
            return false;
    return true;
}

void play(){
    int pos;
    while(true){
        board();
        cout << "   Player " << turn << " (" << (turn=='X'?pX:pO) << ") Enter position (1-9): ";
        cin >> pos;

        if(pos<1 || pos>9 || b[pos-1]=='X' || b[pos-1]=='O'){
            cout << "\n   Invalid Move! Try Again...\n";
            continue;
        }

        b[pos-1] = turn;

        if(check()){
            board();
            cout << "\n   Player " << (turn=='X'?pX:pO) << " WINS! ??\n";
            break;
        }

        if(draw()){
            board();
            cout << "\n   Match Draw ??\n";
            break;
        }

        turn = (turn=='X'?'O':'X');
    }
}

int main(){
    cout << "Enter Player X Name: ";
    cin >> pX;
    cout << "Enter Player O Name: ";
    cin >> pO;
    play();
    cout << "\n   Project by Khushi (238022) - CODSOFT\n";
    return 0;
}

