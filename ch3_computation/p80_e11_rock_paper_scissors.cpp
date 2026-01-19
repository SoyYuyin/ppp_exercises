#include "PPPheaders.h"

int main(){
    cout << "Rock, Paper, Scissors. Best of 3 rounds wins.\n";

    string battle(char player_move, char pc_move);

    vector<string> moves = {
          "rrr"
        , "rrp"
        , "rrs"
        , "rpr"
        , "rpp"
        , "rps"
        , "rsr"
        , "rsp"
        , "rss"
        , "prr"
        , "prp"
        , "prs"
        , "ppr"
        , "ppp"
        , "pps"
        , "psr"
        , "psp"
        , "pss"
        , "srr"
        , "srp"
        , "srs"
        , "spr"
        , "spp"
        , "sps"
        , "ssr"
        , "ssp"
        , "sss"
    };

    // Get set of PC moves
    cout << "Enter a random integer number: ";
    int seed = 0;
    
    while (!(cin >> seed)) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid input. Please enter an integer: ";
    }

    seed %= moves.size();
    string pc_moves = moves[seed];
    cout << "\nseed " << seed << " pc moves " << pc_moves << "\n";

    char player_move = 'x';

    string round_winner = "x";
    int player_score = 0;
    int pc_score = 0;
    int round = 0;

    cout << "\nGame begins!\n";

    while(round < 3){
        cout << "\nRound " << round+1 << " \tEnter your move ('r', 'p', 's'): ";
        
        // get input and sanity check
        while(cin >> player_move){
            if(player_move == 'r' ||
               player_move == 'p' ||
               player_move == 's'){
                break; // break out of the loop and continue only if input is valid.
            }
            else {
                cout << "\n\"" << player_move << "\" is not valid. Please try again (use 'r', 's' or 'p'): ";
                continue;
            } 
        }

        round_winner = battle(player_move, pc_moves[round]);

        // modify scoreboard
        if(round_winner == "player")
            ++player_score;
        if(round_winner == "pc")
            ++pc_score;            

        ++round;
        cout << "pc: " << pc_score << "\tyou: " << player_score << "\n";
    }
    cout << "\nGame over! \nFinal score\t pc: " << pc_score << "\tyou: " << player_score << "\n";
}


string name_move(char move){ // name mapping for characters
    switch(move){
        case 'r':
            return "rock";
        case 'p':
            return "paper";
        case 's':
            return "scissors";
        default:
            return "invalid move";
    }
}


string battle(char player_move, char pc_move){
    // gets player and pc moves. prints and returns string announcing who is the winner or if it's a tie.
    if(player_move == pc_move){
        cout << "Your move: " << name_move(player_move) << " PC picks: " << name_move(pc_move) << '\n';
        cout << "It's a tie!\n";
        return "tie";
    }
    // escenarios where pc wins
    else if ((player_move == 's' && pc_move == 'r') || 
             (player_move == 'r' && pc_move == 'p') ||
             (player_move == 'p' && pc_move == 's') 
             ){
        cout << "Your move: " << name_move(player_move) << " PC picks: " << name_move(pc_move) << "\n";
        cout << "PC wins round.\n";
        return "pc";
    }
    // escenarios where player wins
    else if ((player_move == 'r' && pc_move == 's') || 
             (player_move == 'p' && pc_move == 'r') ||
             (player_move == 's' && pc_move == 'p') 
             ){
        cout << "Your move: " << name_move(player_move) << " PC picks: " << name_move(pc_move) << '\n';
        cout << "You win round.\n";
        return "player";
    }
    else 
        return "bad input";
}


