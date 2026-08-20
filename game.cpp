#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

enum GameState { ACT_1, ACT_2, ACT_3, GAME_OVER };

int main() {
    GameState state = ACT_1;
    int playerHP = 100;
    bool corrupted = false;
    int enemyHP = 50;
    string choice;

    cout << "========================================\n";
    cout << "       KAELEN VANE: END OF FATE         \n";
    cout << "========================================\n\n";

    while (state != GAME_OVER) {
        if (state == ACT_1) {
            cout << "[ACT I: DEFENSE OF NORTHREALM]\n";
            cout << "Kaelen HP: " << playerHP << " | Void Legion HP: " << enemyHP << "\n";
            cout << "Actions: (1) Attack with Light  (2) Retreat\n> ";
            cin >> choice;

            if (choice == "1") {
                enemyHP -= 25;
                playerHP -= 10;
                cout << "You strike with Holy Light!\n\n";
                if (enemyHP <= 0) {
                    cout << "--- Victory! But news arrives: The King has betrayed your order. ---\n\n";
                    state = ACT_2;
                    enemyHP = 80;
                    playerHP = 100;
                }
            }
        }
        else if (state == ACT_2) {
            cout << "[ACT II: THE FORBIDDEN POWER]\n";
            cout << "Kaelen HP: " << playerHP << " | Traitors HP: " << enemyHP << "\n";
            if (!corrupted) {
                cout << "Actions: (1) Attack  (2) Absorb Heart of Wrath\n> ";
            } else {
                cout << "Actions: (1) Attack with Fel Power\n> ";
            }
            cin >> choice;

            if (choice == "2" && !corrupted) {
                corrupted = true;
                cout << "You absorb the Heart of Wrath! Darkness takes over.\n\n";
            } else if (choice == "1") {
                int dmg = corrupted ? 45 : 15;
                enemyHP -= dmg;
                playerHP -= 10;
                cout << "You attack the traitors!\n\n";
                if (enemyHP <= 0) {
                    cout << "--- Traitors slain. You reach the Gates of Awakening. ---\n\n";
                    state = ACT_3;
                    enemyHP = 150;
                    playerHP = 100;
                }
            }
        }
        else if (state == ACT_3) {
            cout << "[ACT III: GATES OF AWAKENING]\n";
            cout << "Kaelen HP: " << playerHP << " | King (Boss) HP: " << enemyHP << "\n";
            cout << "Actions: (1) Unleash Apocalypse\n> ";
            cin >> choice;

            if (choice == "1") {
                enemyHP -= 50;
                playerHP -= 15;
                cout << "The boundaries of reality begin to shatter!\n\n";
                if (enemyHP <= 0) {
                    state = GAME_OVER;
                }
            }
        }
    }

    cout << "\n========================================\n";
    cout << "          WORLD DESTROYED               \n";
    cout << " \"No one will suffer in their game anymore.\"\n";
    cout << "========================================\n";

    system("pause");
    return 0;
}
