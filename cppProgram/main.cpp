//Christian Haase & Younes Bakir, 10/13/24, Halloween CYOA Project
//Extra was a unity game I made for it (peak)

#include <iostream>
using namespace std;

string readLine(string input) {
    string uInput;
    cout << input << endl;
    getline(cin, uInput);
    while (uInput.empty()) {
        getline(cin, uInput);
    }

    return uInput;
}

//initialize the functions because they're semi-recursive or smth idk
void point1();
void point2();
void point3a();
void point3b();
void point4a();
void point4b();
void point5a();
void point5b();

string storyPoints[] = {
    "You go ghost hunting and end up at a house where a lady reported her cat was acting weird.",
    "You see movement at the bottom of the stairs after setting all of your stuff up in the bedroom.",
    "You lose hope after the trail ends, there’s no clear path of where the footprints led. So, you decide to turn back and go upstairs. There’s a light on in the bathroom, flickering.",
    "Once the sound goes away, you decide it’s a good idea to go downstairs now. After reaching the end of the steps, you start hearing those sounds again, but much closer. It’s too late to turn back now. So, the question becomes:",
    "The camera feed turns off and you hear footsteps.",
    "You run to the basement in hopes of getting away from that eerie sound. Once walking into the basement, you find a TV with an awfully loud static. Before your brainwaves can even comprehend what’s happening, the electricity is cut off, which means your only source of light, alongside the TV, turns off. You start hearing a creepy old lady laugh behind a door a few meters away. Do you:",
    "It’s no old lady. It’s a skinwalker.\n....................................................................................................\n"
"....................................................................................................\n"
"....................................................................................................\n"
"....................................................................................................\n"
"..............................................:-=+*+=-:::...........................................\n"
"............................................-+#@@@@@@@%%%#+=-:......................................\n"
"........................................:-+#%@@@@@@@@@@@@@@@%%*=:...................................\n"
".....................................:-*%@@@@@@@@@@@@@@@@@@@@@@%%*=:................................\n"
"...................................-+%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-:.............................\n"
"................................:+#%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%#+:...........................\n"
"..............................-*%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-:........................\n"
"...........................:=*%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%#+:......................\n"
"..........................=#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+-....................\n"
"........................-*@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%#=...................\n"
"......................-*%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#+-.................\n"
"=:..................:=%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#=:...............\n"
"...................:*@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+:..............\n"
"..................-#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-.............\n"
".................=%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-............\n"
"................=%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#=...........\n"
".............:=#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%#=..........\n"
"............=#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#=:........\n"
"..........-#@@@@@@@@@@@@@@@@@@%@@@@@@@@%%%@@@@@@@@@@@@%%@@@@@@%%%%%@@%%%%#%%@@@@@@@@@@@@@@%*-.......\n"
".........=%@@@@@@@@@@@@@@@@%%#####%@@%%*+*%@%%@@@@@@@@%@@@%*+=++=:=#@%%%%+=*%##%@@@@@@@@@@@@#=......\n"
".......:+%@@@@@@@@@@@@@@@@%+:::..:=#%*-..:==--#@@%%@@@@%#+-:..:-..:+#%%#=::=*==#@@@@@@@@@@@@@#=:....\n"
"......:+%@@@@@@@@@@@@@@@@@#=......::::........:==-=+#%**=:.::.......::-:.....:*@@@@@@@@@@@@@@@%+:...\n"
"......=%@@@@@@@@@@@@@@@@@%+---::.:................::.:::---:................:=#@@@@@@@@@@@@@@@@%*:..\n"
".....-#@@@@@@@@@@@@@@@@@@%+-++-:::-:.............:=-::-:::::..............:--=#@@@@@@@@@@@@@@@@@%=..\n"
"....:+@@@@@@@@@@@@@@@@@@@@#++=:..:-:.............-+=::=-...................:=+%@@@@@@@@@@@@@@@@@%*-.\n"
"....:*@@@@@@@@@@@@@@@@@@@@%*+##=................:=+-.:-=:..................:-*%@@@@@@@@@@@@@@@@@@%+:\n"
"....-%@@@@@@@@@@@@@@@@@@@@%**#*-...............:=+-...:--.................::-#@@@@@@@@@@@@@@@@@@@@#-\n"
"....+@@@@@@@@@@@@@@@@@@@@@@@%*=::.............:+#+:...:-:.................:=#@@@@@@@@@@@@@@@@@@@@@%+\n"
"...-#@@@@@@@@@@@@@@@@@@@@@@@@%*=:.............=##-.....:-:...............:+%@@@@@@@@@@@@@@@@@@@@@@@#\n"
"...=%@@@@@@@@@@@@@@@@@@@@@@@@@%*-...........:-+#*-......::..............:+%@@@@@@@@@@@@@@@@@@@@@@@@%\n"
"..:*@@@@@@@@@@@@@@@@@@@@@@@@@@@%*:.........:#%%#+:......:::............:=#@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
"..:*@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-..---....+%@%#+::=-:::-=-...:::::...:=#@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
"..:#@@@@@@@@@@@@@@@@@@@@@@@@@@@%**#+----:..::---=+==+*+-.::::.:-::--:.:-*@@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
"..:#@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-+%*===-:-+*+=:...:::..=*++==------::-*%@@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
"..:#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%##+=-=++==+**-.......:+*#*#*==++-..-*@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
"..:#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%**#**##*+=**+==++=--==+*****#%#-.:+%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
"..:*@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%%#**%@@*-=*#+*#*+++*#%**%@@%%#+=#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
"...:*@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%%%#=::+**++***+++++**##++*#+---:-#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
"....=%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#=-+=:.:::----=++++**==++**=:...=#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
"....-#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#-:=+-.....:--=++===+==++**=:..-#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
"....:*@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%=..--::.....:-==+***+--*%%*-.-*@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n"
".....+%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@*:.:--:.:--:-+=-+%@%+:-*%#+--*@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%\n"
".....-#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+:.:::.-+#=::==+#%*--+%#+++*%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#\n"
"......=%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+:...:-=+--=--=++====*#**#%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+\n"
"......:+@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+:..-==--=+=--++=**+*%%#%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*:\n"
".......:*@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%%+-==--==****+=+#%#%#*#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#-.\n"
"........-#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%%#**+*#%%%###%%####%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+:.\n"
".........=%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%%%@%%%@@@@@%%%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-..\n"
"..........+@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%#-...\n"
"...........+%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#=:...\n"
"............+%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+:....\n"
".............=%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#=:.....\n"
"..............-#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#=:......\n"
"...............:+%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-........\n"
".................=#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%#=..........\n"
"..................:+%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-...........\n"
"..................:*%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%#=:............\n"
".................:+%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%#=..............\n"
"................:*%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-..............\n"
"...............-*%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%%*-.............:\n"
".............:+%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-.............=\n"
"............=#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%%+-............=\n"
".........:=*%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+............=\n"
".....:=*#@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%@@*:...........:\n"
"..:=*%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@#=............\n"
"=#%@@@@@@@@@%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+:...........\n"
"@@@@@@@@@@@@%%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%*-...........\n"
"%%%%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%%%#%%%%%%%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%+:..........\n"
"@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%%@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@%@@@@@@@@@@@@@@@@%#+-.....::.\n",
    "You sprint up the stairs, your heart pounding and quite literally coming out of your chest. After reaching the door, you kick the door open and find yourself walking up the same stairs you just ran up. You look behind you, and it’s the same basement. Do you:",
    "You keep running up the stairs, about 10 times more, until you run out of breath and have to chill. As soon as you take a seat, an Enderman is presented right in front of you. He offers an enderpearl, and as soon as you take it, you decide to immediately throw it somewhere, praying you get back home. And you do! You’re teleported back home, and it’s 6AM. What an eventful night you had!",
    "You find yourself back in the same basement, but this time, the electricity is back! YAY! :D HOWEVER, you still hear that creepy grandma laughing. This time, you can’t help yourself, and you go check out what is going on. As soon as you walk through the door, you are met with a 4’11 granny who is sowing on her armchair. You ask her how to get out, and then you are taken by the neck and then you’re thrown into your grave. You must really suck at these stories."
};

//funny little 2d array for the decisions
string decisionPoints[8][2] = {
    {"If you go back in the car, the story ends and you get called a loser",
    "If you go inside, you will go set up your things in the upstairs bedroom"},
    {"If you investigate, you’ll find footprints that lead into the kitchen and then disappear.",
    "If you stay in the room, the sound goes away after 5 minutes, and everything goes back to normal, for now"},
    {"You set up a camera at the opposite end of the hallway pointing into the bathroom and barricade yourself in the bedroom",
    "You go and face the problem in the bathroom"},
    {"Do you go to the backyard to further investigate?",
    "Or, do you seek shelter in the basement?"},
    {"You open the door to confront whatever is coming your way.",
    "You stay barricaded in the room."},
    {"Open the door",
    "Or, do you run back upstairs in hopes of surviving"},
    {"You choose to fight the skinwalker.", 
    "You run away from the skinwalker."}, 
    {"Continue running until you can’t no more", 
    "Or, do you go back into the basement"}
};

//instead of doing a bunch of bum nested if statements we used functions so it would look less ugly and be more organized
void point1() {
    int userInput;
    cout<<storyPoints[0]<<endl<<endl;
    cout<<decisionPoints[0][0]<<endl;
    cout<<decisionPoints[0][1]<<endl;
    userInput = stoi(readLine("Enter 0 or 1 for decision."));
    if (userInput == 1) {
        point2();
    } else {
        cout<<"You drive away and make it home safe."<<endl;
    }
}

void point2() {
    int userInput;
    cout<<storyPoints[1]<<endl<<endl;
    cout<<decisionPoints[1][0]<<endl;
    cout<<decisionPoints[1][1]<<endl;
    userInput = stoi(readLine("Enter 0 or 1 for decision."));
    if (userInput == 0) {
        point3a();
    } else {
        point3b();
    }
}

void point3a() {
    int userInput;
    cout<<storyPoints[2]<<endl<<endl;
    cout<<decisionPoints[2][0]<<endl;
    cout<<decisionPoints[2][1]<<endl;
    userInput = stoi(readLine("Enter 0 or 1 for decision."));
    if (userInput == 0) {
        point4a();
    } else {
        cout<<"You enter the bathroom, and before you have time to process what's happening, your neck snaps."<<endl;
    }
}

void point3b() {
    int userInput;
    cout<<storyPoints[3]<<endl<<endl;
    cout<<decisionPoints[3][0]<<endl;
    cout<<decisionPoints[3][1]<<endl;
    userInput = stoi(readLine("Enter 0 or 1 for decision."));
    if (userInput == 0) {
        cout<<"There's endless fog in the backyard, no fences, no nothing. You try to go back the house, there's no house anymore. There's nothing but endless grass and fog, and after a week or so you die."<<endl;
    } else {
        cout<<"yuh"<<endl;
        point4b();
    }
}

void point4a() {
    int userInput;
    cout<<storyPoints[4]<<endl<<endl;
    cout<<decisionPoints[4][0]<<endl;
    cout<<decisionPoints[4][1]<<endl;
    userInput = stoi(readLine("Enter 0 or 1 for decision."));
    if (userInput == 0) {
        cout<<"It’s a tall humanoid creature that looks like the woman that called you to the house. You freeze in terror, but it stands there frozen as well, just staring into your soul. You try to move, but you can’t. You drift out of consciousness, never to return."<<endl;
    } else {
        cout<<"You move a dresser in front of the only door that leads out of the room. You take out your phone to try and call the police, but your phone is dead. The footsteps get louder and it sounds like there’s running coming from the hallway. It gets to the door, and starts banging and screeching on the door. There’s no way out. There’s no way out. There’s no way out. There’s no way out. There’s no way out. There’s no way out. You go insane. It breaks into the room, and somehow, it becomes you."<<endl;
    }
}

void point4b() {
    int userInput;
    cout<<storyPoints[5]<<endl<<endl;
    cout<<decisionPoints[5][0]<<endl;
    cout<<decisionPoints[5][1]<<endl;
    userInput = stoi(readLine("Enter 0 or 1 for decision."));
    if (userInput == 0) {
        point5a();
    } else {
        point5b();
    }
}

void point5a() {
    int userInput;
    cout<<storyPoints[6]<<endl<<endl;
    cout<<decisionPoints[6][0]<<endl;
    cout<<decisionPoints[6][1]<<endl;    
    userInput = stoi(readLine("Enter 0 or 1 for decision."));
    if (userInput == 0) {
        cout<<"Amidst epic battle, you almost slay the beast, but ultimately fail because your body gave out. Better luck next time, OH WAIT! THERE ISN'T A NEXT TIME!"<<endl;
    } else {
        cout<<"Your body tries to squeeze every last ounce of energy to sprint as fast as you can. However, it is to no avail. And you end up tripping on a silly pebble and the skinwalker catches up. You snotknocker."<<endl;
    }

}

void point5b() {
    int userInput;
    cout<<storyPoints[7]<<endl<<endl;
    cout<<decisionPoints[7][0]<<endl;
    cout<<decisionPoints[7][1]<<endl;    
    userInput = stoi(readLine("Enter 0 or 1 for decision."));
    if (userInput == 0) {
        cout<<storyPoints[8]<<endl<<endl;
    } else {
        cout<<storyPoints[9]<<endl<<endl;
    }
}

//all I need to do is call the first function because it leads to the rest.
int main() {
    point1();
    return 0;
}