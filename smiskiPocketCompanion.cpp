#include <iostream>
#include <string>

using namespace std;

class Smiski {
    private:
    string name;
    string mood;
    string pose;
    string message;

    bool lightsOn;
    bool isGlowing;

public:
   Smiski(string petName){
    name = petName;
    mood = "Happy";
    pose = "Happy";

    lightsOn = false;
    isGlowing = true;

    message = name + " is happy to see you!";
   }
// Display smiski
   void show() {
    //terminal text
    cout << "\033[92m";

    cout << "\n=========================\n";
    cout << "   SMISKI POCKET COMPANION   \n";
    cout << "============================\n";

    //Room lighting
    cout << name << "'s room | ";

    if(lightsOn){
        cout << "Lights ON\n";
    }
    else {
        cout << "Lights OFF\n";
    }
    cout << "\n";

    // HAPPY Smiski
    if (pose == "Happy") {

       
    cout << " .-----.\n";
    cout << "(^  _  ^)\n";
    cout << "/|     |\\\n";
    cout << " |     |\n";
    cout << " /     \\\n";
    }
    //Eating 
    else if(pose == "Eating"){
       
    cout << " .-----.\n";
    cout << "(^  o  ^)\n";
    cout << "/| [o] |\\\n";
    cout << " |     |\n";
    cout << " /     \\\n";
    }
    //Drinking 
    else if (pose == "Drinking"){

    cout << " .-----.\n";
    cout << "(o  _  o)\n";
    cout << "/| [_] |\\\n";
    cout << " |     |\n";
    cout << " /     \\\n";

    }
    else if (pose == "Sleeping"){

    cout << "      .-----.\n";
    cout << " ___ (-  _  -) zZ\n";
    cout << "/___\\_______/\n";
    }
    // surprised
    else if(pose == "Surprised"){
    cout << " .-----.\n";
    cout << "(O  _  O) !\n";
    cout << "/|     |\\\n";
    cout << " |     |\n";
    cout << " /     \\\n";
    }
        //shy
        else if(pose == "Shy"){
      
        cout << "| .-----.\n";
        cout << "|(o  _  o)\n";
        cout << "|/|     |\\\n";
        cout << "| |     |\n";
        cout << "| /     \\\n";
      
        }
        // Mini smiski companion
        else if(pose == "Mini"){
        
    cout << " .-----.\n";
    cout << "(^  _  ^)   .-.\n";
    cout << "/|     |\\  (o.o)\n";
    cout << " |     |    /|\\\n";
    cout << " /     \\    / \\\n";

        }

        //character status

        cout << "\n-----------------------\n";

        cout << "Mood: " << mood << endl; 

        if (isGlowing && !lightsOn){
            cout << "Glowing: Yes\n";
        } else {
            cout << "Glowing: No\n";
        }
        cout << "\n" << message << endl;

        cout << "============================\n";

        //Reset terminal text color 
        cout << "\033[0m";
   }

    //feed smiski
        void feed(){

            mood = "Happy";
            pose = "Eating";

            message = name + " munches on a cookie!";
        }

        void drink(){

            mood = "Happy";
            pose = "Drinking";

            message = name + " sips a cozy matcha!";
        }

        void sleep(){

            mood = "Sleepy";
            pose = "Sleeping";

            message = name + " curls up for a nap. zZ";
        }

        void poke(){
            mood = "Surprised";
            pose = "Surprised";

            message = "Eep! You surprised " + name + "!";
        }

        void flipLights(){
            lightsOn = !lightsOn;

            if(lightsOn){
                isGlowing = true;
                mood = "Shy";
                pose = "Shy";

                message = name + " hides from the bright light.";
            }
            else {
                mood = "Happy";
                pose = "Happy";

                message = name + " enjoys the darkness.";
            }
        }

         void playWithMini() {

        if (lightsOn) {

            message = "Too bright! Mini Smiski is hiding.";
        }

        else {

            mood = "Happy";
            pose = "Mini";

            isGlowing = false;

            message = "A tiny Mini Smiski has appeared!";
        }
    }
};

void displayMenu(){

    cout << "\033[92m";

    cout << "\nWhat would you like to do?\n\n";
    cout << " [1] Feed       [2] Drink\n";
    cout << " [3] Sleep      [4] Poke\n";
    cout << " [5] Lights     [6] Mini Smiski\n";
    cout << " [7] Goodbye\n";

    cout << "\nEnter your choice: ";
    cout << "\033[0m";
   
}

int main() {

    string name;
    string choice;

    // Welcome message
    cout << "\033[92m";


    cout << "================================\n";
    cout << " Welcome to Smiski Pocket Pet!  \n";
    cout << "================================\n";

    cout << "\nYou discovered a tiny Smiski!\n";
    cout << "What would you like to name it? ";

     cout << "\033[0m";
    getline(cin, name);

    // Default character name
    if(name.empty()){

        name = "Lumi";
    }
     // Create the Smiski object
     Smiski pet(name);

     //Interactive Game loop 

     do{
        pet.show();

        displayMenu();

        if(!getline(cin,choice)){
            break;
        }

        if(choice == "1"){
            pet.feed();
        }
        else if(choice == "2"){
            pet.drink();
        }
         else if(choice == "3"){
            pet.sleep();
        }
        else if(choice == "4"){
            pet.poke();
        } 
        else if(choice == "5"){
            pet.flipLights();
        }
         else if(choice == "6"){
            pet.playWithMini();
        }
         else if(choice == "7"){
           
            cout << "\n" << name
                << " waves goodbye!\n";

            cout << "Come back soon!\n";
        }
        // Invalid input
        else {
            cout << "\nPlease choose a number from 1 to 7.\n";
        } 
     }
        while(choice!= "7");
    
     
    return 0;
}
