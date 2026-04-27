#include <iostream>
#include <string>
#include <random>
using namespace std;
string players[] = {"Player" , "Player"};
int first_To_Play = 0;
int Player[3];
int select;
int your_Pick[3];
random_device rd; // Non-deterministic random seed
mt19937 gen(rd()); // Mersenne Twister engine
uniform_int_distribution<> dist(0, 2); // Range [0, 3]

int randomNum = dist(gen);
bool playing = true;

void CO_OPGame();

int main() {
    cout << "BATO BATO PICK GAME" << endl;
    cout << "[1] CO - OP" << endl
         << "[2] 2 Players" << endl
         << "[3] 3 Players (Maintenance)" << endl
         << "[0] Exit" << endl
         << "Select: ";
    cin >> select;
    switch (select) {
        case 1:
            CO_OPGame();
            break;
        case 2:
            break;
        case 3:
            break;
        case 0:
            return 0;
            default:
            break;
    }
}
void CO_OPGame() {
    do {
    cout << "CO-OP GAME" << endl;
    cout << "Race to 3" << endl;
    cout << "Score:" << endl;
    cout << "Player 1: " << Player[select -1 ] << endl;
    cout << "Player 2: " << Player[select] << endl;
    cout << "[1] Papers [2] Rock [3] Scissor" << endl;

        if (first_To_Play == 0) {
            cout << players[first_To_Play] << " 1" << endl;
            cout << "Your Pick: ";
            cin >> your_Pick[first_To_Play];
            first_To_Play++;
        } else {
            cout << players[first_To_Play] << " 2" << endl;
            cout << "Your Pick: ";
            cin >> your_Pick[first_To_Play];
            first_To_Play--;
        }
        if (your_Pick[0] == 1 && your_Pick[1] == 2 || your_Pick[0] == 2 && your_Pick[1] == 1) {
            if (your_Pick[2] == 1) {
                cout << players[0] << " Win" << endl;
                Player[0]++;
            } else {
                cout << players[0] << " Win" << endl;
                Player[1]++;
            }
        } else if (your_Pick[0] == 2 && your_Pick[1] == 3 || your_Pick[0] == 3 && your_Pick[2] == 2) {
            if (your_Pick[2] == 2) {
                cout << players[0] << " Win" << endl;
                Player[0]++;
            } else {
                cout << players[0] << " Win" << endl;
                Player[1]++;
            }
        } else if (your_Pick[0] == 3 && your_Pick[1] == 1 || your_Pick[0] == 1 && your_Pick[2] == 3) {
            if (your_Pick[2] == 3) {
                cout << players[0] << " Win" << endl;
                Player[0]++;
            } else {
                cout << players[0] << " Win" << endl;
                Player[1]++;
            }
        } else if (your_Pick[0] == 1 && your_Pick[1] == 3 || your_Pick[0] == 3 && your_Pick[2] == 1) {
            if (your_Pick[2] == 3) {
                cout << players[0] << " Win" << endl;
                Player[0]++;
            } else {
                cout << players[0] << " Win" << endl;
                Player[1]++;
            }
        }
        if (Player[0] == 3 || Player[1] == 3) {
            if (your_Pick[0] == 3) {
                cout << "Computer WIN " << endl;
                playing = false;

            } else {
                cout << "Player WIN" << endl;
                playing = false;
            }
        }
    }while (playing);
}