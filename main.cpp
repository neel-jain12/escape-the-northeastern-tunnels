#include "player.h"
#include "enemy.h"
#include "room.h"
#include "functions.h"
#include <iostream>
#include <string>
using namespace std;

int main(){
    // Instantiate map of Rooms
    string paws_lines[5] = {
        "Woof!",
        "I'm Paws, here to guide you through battling enemies",
        "As you explore, you'll find better armor and weapons",
        "Watch out for my evil brother, Rhett. Who even likes Terriers anyway?",
        "If you can't defeat an enemy, try going elsewhere to collect better items before coming back"
    };
    int ha_adjacents[4] = {1, 2, 3};
    Room ha("Hayden Hall", ha_adjacents, 3, "Paws", "Bark", 5, 3, 50, "Your favorite mascot :)", paws_lines);

    string rhett_lines[5] = {
        "Bark!",
        "My favorite color? Probably Scarlet.",
        "Have you met my brother, Paws? Can't stand that guy.",
        "Bark!",
        "Bark!"
    };
    int cb_adjacents[4] = {0};
    Room cb("Cabot Gym", cb_adjacents, 1, "Rhett", "Bite", 7, 1, 140, "Your least favorite mascot", rhett_lines);

    string penny_lines[5] = {
        "We'll get back to you in 4-6 business weeks",
        "I left some money over in Forsyth. If you can find it, it's yours!",
        "We'll get back to you in 4-6 business weeks",
        "We'll get back to you in 4-6 business weeks",
        "We'll get back to you in 4-6 business weeks"
    };
    int ri_adjacents[4] = {0};
    Room ri("Richards Hall", ri_adjacents, 1, "Penny", "Charge Student Account", 8, 1, 140,
            "Student Financial Services Representative", penny_lines);
    
    string king_husky_lines[5] = {
        "I'm so shiny...",
        "Rub my nose — it's good luck!",
        "Rub my nose. It's good luck!",
        "Rub my nose. It's good luck!",
        "Rub my nose. It's good luck!"
    };
    int el_adjacents[4] = {0, 4, 5, 10};
    Room el("Ell Hall", el_adjacents, 4, "King Husky", "Bad Luck", 9, 2, 140, "A golden statue of a Husky",
            king_husky_lines);
    
    string ghost_lines[5] = {
        "OoooOOoooOOhhhhHHHhhh I'm a GHOOOOOOOOOOSSTTTT!!!!",
        "Legend has it the game developer had never been to Mugar Hall, so he had no idea what was in there",
        "What even is Mugar Hall?",
        "MWAHAHAHAHAHAHAHAHA!!!!",
        "Spooooky :)"
    };
    int mu_adjacents[4] = {3};
    Room mu("Mugar Hall", mu_adjacents, 1, "Ghost", "Boo!", 5, 5, 300, "Very spooky", ghost_lines);

    string bill_dollar_lines[5] = {
        "Get it, like dollar bill? lol",
        "You know, I used to be an engineering major",
        "MATH 1231 is cooking me :(",
        "Why waste time writing code? Allow me to introduce you to my good friend, Claude...",
        "Okay fr though business majors are important, the developer's just joking around... mostly..."
    };
    int dg_adjacents[4] = {3};
    Room dg("Dodge Hall", dg_adjacents, 1, "Bill Dollar", "High-Interest Loan", 10, 0, 300,
            "He doesn't like to take chances with his attacks", bill_dollar_lines);
    
    // This copies all the above rooms into one list. From now on, Rooms should only ever be accessed
    // through this list (since the original Rooms are separate objects!). A Room's index in this list is the
    // Room's "number". The player is intended to progress through the game in this order.
    Room rooms[6] = {ha, cb, ri, el, mu, dg};


    // Instantiate player
    string name;
    cout << "\n******************************\nWelcome to Escape the Tunnels!\n******************************"
        "\n\nWhat is your name? ";
    cin >> name;
    Player player(name);

    
    // Begin gameplay by entering Hayden Hall
    int current_room = 0;
    
    while(true){
        rooms[current_room].enter(player);

        // If this enemy is defeated, the player can move to any adjacent room
        if(rooms[current_room].get_enemy_defeated()){
            cout << "You may enter the following rooms: " << endl;
            int adjacent;
            for(int i=1; i<=rooms[current_room].get_num_adjacent_rooms(); i++){
                adjacent = rooms[current_room].get_adjacent_room_number(i-1);
                cout << i << ". " << rooms[adjacent].get_name() << endl;
            }

            int next_room_index = prompt_player("Enter the number of the room you would like to go to: ", rooms[current_room].get_num_adjacent_rooms());
            current_room = rooms[current_room].get_adjacent_room_number(next_room_index - 1);
        }

        // If the player did not defeat this enemy, they may try again or go to the previous room.
        // The map is laid out such that each room has only one previous room where the player must have come
        // from — except Hayden Hall, of course, which is the first room
        else{
            if(prompt_player("Enter 1 to battle again or 2 to enter the previous room: ", 2) == 2){
                // Since the adjacent room numbers are listed in increasing order, the first adjacent room
                // number is the smallest one, which is the previous room
                current_room = rooms[current_room].get_adjacent_room_number(0);
                cout << "Returning to " << rooms[current_room].get_name() << endl;
            }
        }
    }


    /*
    // Backstory
    cout << "As your eyes adjust to the light, you slowly realize where"
    " you are: Hayden Hall 009C, deep in the Northeastern Tunnels. You can't remember how you"
    " got here, but you do know that your Classical Dyamics final is today and you CANNOT miss it. You run out"
    " the classroom to the nearest exit only to realize it's locked. You bang on the door, but there's no one outside."
    " Panicking, you reach for your phone, but all you find in your pocket is a pencil."
    " Suddenly, you hear shuffling behind you. You turn around to see none other than Paws the Husky looking at you excitedly!\n" << endl;
    prompt_player("Enter 1 to continue: ", 1);

    // Instantiate enemy
    string paws_lines[5] = {
        "Woof!",
        "I'm Paws, here to guide you through battling enemies",
        "As you progress, you'll get better armor and weapons",
        "Watch out for my evil brother, Rhett. Who even likes Terriers anyway?",
        "If you can't defeat an enemy, try going elsewhere to collect better items before coming back"
    };
    Enemy paws("Paws", "Bark", 5, 3, 50, "Your favorite mascot :)", paws_lines);

    battle(player, paws);
    */

    return 0;
}