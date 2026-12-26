#include <stdio.h>
#include <conio.h>
#include <windows.h>

// Function to print the ASCII Face with blinking support
// frame = 0: Open eyes (normal)
// frame = 1: Blinking / closed eyes simulation on the upper face region
void printASCIIFace(int frame) {
    if (frame == 0) {
        printf("                                                   .....\n");
        printf("                                           .:^::::::^^::::...\n");
        printf("                                         .::^:..::..:::...:::::.\n");
        printf("                                       .::.:::..:7!:.:..   ..:^^:.\n");
        printf("                                      ::....::::~JJ!~^:..     .^^^:.\n");
        printf("                                    .::.....:~7JY5P5YJ?7!~^:.   :^::.\n");
        printf("                                   .::...:~7?YPPGGGGGPP555YJ?!:  :^.:.\n");
        printf("                                  .::..:!?Y5PGGBBBBGGGGGPPP55YJ!:.::.:.\n");
        printf("                                 .^:..^?Y5PGGGBBBBBGGGGGPP55YYYJ7^.:.::.\n");
        printf("                                 ::..:?YPGGGGGBBBBBGGGGPPP555YYJ?!:.:.::.\n");
        printf("                                .^...!YPGGGGBBBBBBGGGGGPPPPP555YJ7:.:..::\n");
        printf("                                :...:JP5YJ????JY5PPPPPPPYJJ??7777!:.....^.\n");
        printf("                               .:.:.!PPYYYYYYJ77?Y5PP55J7!!77777!~:.....::\n");
        printf("                               .:^^.JPP5Y?77!~!?JYPGP5J???77!!!!!~:.....::\n");
        printf("                               ::.~~5GGPY?7?~~!?YPGBG5JYJ?!^^!^~7?!..: ..:.\n");
        printf("                               ::.775GGGGGGP55PGBGGBG5Y5555YYYYYYY7:.: ..::\n");
        printf("                               ::.!J5GGGBB#BBB#BGGBBG5YY5PGGGGGP5Y7:.. ...^\n");
        printf("                               ^.:^J5GGGGBBBBBGGGBBBGPYYYPGGGGPP5J!...  ..^.\n");
        printf("                              .^:::~YPGGGGGGGPPPPYPGPY?J?5GGGPP5Y?~ .. ...^.\n");
        printf("                              .^:^:.:JPPGGPPPPBB5Y5J?7!7?5GPPP5YJ7: .. ...^.\n");
        printf("                              .~:^:.^~YPPPPP55PGGGPP5YYYYYY55YYJ7^..:. ...^:\n");
        printf("                              .~:^:.:.^YPP5Y??JJJJJ????7!~!JYJ?7~...:. ...^:\n");
        printf("                              .~^:::...:?55YY55YYYYYYJ?7!7JJJ?7^  ..:. ...^:\n");
        printf("                              .~^:::..:. ^?Y5PPP5YJ?????JJJ?7~.    :......^:\n");
        printf("                              :~^..::...  :7J5PPGGGGPP55Y?!~:.    .:......^:\n");
        printf("                              ~~:..:::..  .7?7?Y55P555Y?!~^^:.    .:......^:\n");
        printf("                             .~^:.::::.. ..7YJ?77???77!~~~~^:.  ..:. .:...::\n");
        printf("                             :!::.:^:::.. :7Y55Y??777!!!!!~^::...::..::...:^\n");
        printf("                             !~:..:^::::^:!JY5PP5YJ?777!!!~~^^:::^:.:::::.:^:\n");
        printf("                            ~7^^.::^.::^J!7YY55PPP5YJ?777!!!!!~7!^:.::::.:.:~??7~:.\n");
        printf("                       .~?5GY~^^:^^^.::7G57Y5P55PPPP55YJ??????JGJ~:::::..::.:7PB#BGPY7~.\n");
        printf("                  .~7YG#&&&5~^^^^^^^.:!5##YY5PPPPPPPGGGP555YYYG#P7^:::::..:..:?G#######BP7\n");
        printf("               :?PB&&&&&&#5^:::^^^^::7PB&&B555PPPPPGGGGGPP555G&#BY!^:::::.....^5B######&&&P!\n");
        printf("              ?#@&&&&&&&#Y^::.::~^^:7G##&&&BGGGGGGGGGGGGGPPPB&&##G?~:::::....::!G#####&&&#&#5:\n");
        printf("            .P@@&&&&&&&#J^:...:^^:^7PBBBPPG##BPPGGGGGGGGPGG#&&GPPPJ7^::.......:^Y####&&&&####P.\n");
        printf("            5@&&@&&&&&#Y~:...::^:^~YGGB#B#####BGPGBBBGGPGBBGP5PBBBPJ!^:........:7G###&&&######Y\n");
        printf("           ?&&&&&&&&&#57^....:^::^JG##&&##&&&@&&GPGBGGGBBBPGGB####G57^^:.......:~5B#&&&&B####B#!\n");
        printf("          :B&&#&&&&&&G5!:...::::^7G###&&&#&&&@@@&PGPPG#B###&&#####BGY~:::......:^JB#&&&#B####B#G:\n");
        printf("          J&##&#&&&&#GY^...:::::~5B###&&&##&&@&&&BPYP#B#&&&&###&###GP7:.::.....:^JG#&&#B#######&5\n");
        printf("         :####&&&&&&#B7:..:::::^?B####&&&&##&@&&&#P5B#&&&&&##&&&&##BGJ^:.:::...:^?G###&###&#####&7\n");
        printf("         Y&####&&&&&&P!:.::::::~5#####&&&&&#&&@&&&G##&&&&&##&&&&##BY~:..:...::^7P###B##&#####&&B:\n");
        printf("        ~#&#######&&#Y~:::::::^?B##&&&##&&&&&&@@@@&&&&&&&#&&&&&&&&###P~:...:.:::~?5BBBB#&######&&&Y\n");
        printf("       .G&&########&BY~^^::.:^!P#&&&&&&&&&&&&&&@@&&&&&&&&&&&&&&&&&###G7^:..:::::~JPBGB#&##&###&&&&&7\n");
        printf("       ?@&&&&##&####BY!~^::::~?B#&&&&&&&&&&&&&&@&&&&&&&&&&&&&&&&&&&&#G?^::::^^^:~YPGG#&&&&&&&&&&&&&B\n");
    } else {
        // Blinking version (Eyes gently closed with animation markers)
        printf("                                                   .....\n");
        printf("                                           .:^::::::^^::::...\n");
        printf("                                         .::^:..::..:::...:::::.\n");
        printf("                                       .::.:::..:7!:.:..   ..:^^:.\n");
        printf("                                      ::....::::~JJ!~^:..     .^^^:.\n");
        printf("                                    .::.....:~7JY5P5YJ?7!~^:.   :^::.\n");
        printf("                                   .::...:~7?YPPGGGGGPP555YJ?!:  :^.:.\n");
        printf("                                  .::..:!?Y5PGGBBBBGGGGGPPP55YJ!:.::.:.\n");
        printf("                                 .^:..^?Y5PGGGBBBBBGGGGGPP55YYYJ7^.:.::.\n");
        printf("                                 ::..:?YPGGGGGBBBBBGGGGPPP555YYJ?!:.:.::.\n");
        printf("                                .^...!YPGGGGBBBBBBGGGGGPPPPP555YJ7:.:..::\n");
        printf("                                :...:JP5YJ????JY5PPPPPPPYJJ??7777!:.....^.\n");
        printf("                               .:.:.!PPYYYYYYJ77?Y5PP55J7!!77777!~:.....::\n");
        printf("                               .:^^.JPP5Y?77!~!?JYPGP5J???77!!!!!~:.....::\n");
        printf("                               ---------------------------------------------\n"); // Blinking closed eyes
        printf("                               ::.775GGGGGGP55PGBGGBG5Y5555YYYYYYY7:.: ..::\n");
        printf("                               ::.!J5GGGBB#BBB#BGGBBG5YY5PGGGGGP5Y7:.. ...^\n");
        printf("                               ^.:^J5GGGGBBBBBGGGBBBGPYYYPGGGGPP5J!...  ..^.\n");
        printf("                              .^:::~YPGGGGGGGPPPPYPGPY?J?5GGGPP5Y?~ .. ...^.\n");
        printf("                              .^:^:.:JPPGGPPPPBB5Y5J?7!7?5GPPP5YJ7: .. ...^.\n");
        printf("                              .~:^:.^~YPPPPP55PGGGPP5YYYYYY55YYJ7^..:. ...^:\n");
        printf("                              .~:^:.:.^YPP5Y??JJJJJ????7!~!JYJ?7~...:. ...^:\n");
        printf("                              .~^:::...:?55YY55YYYYYYJ?7!7JJJ?7^  ..:. ...^:\n");
        printf("                              .~^:::..:. ^?Y5PPP5YJ?????JJJ?7~.    :......^:\n");
        printf("                              :~^..::...  :7J5PPGGGGPP55Y?!~:.    .:......^:\n");
        printf("                              ~~:..:::..  .7?7?Y55P555Y?!~^^:.    .:......^:\n");
        printf("                             .~^:.::::.. ..7YJ?77???77!~~~~^:.  ..:. .:...::\n");
        printf("                             :!::.:^:::.. :7Y55Y??777!!!!!~^::...::..::...:^\n");
        printf("                             !~:..:^::::^:!JY5PP5YJ?777!!!~~^^:::^:.:::::.:^:\n");
        printf("                            ~7^^.::^.::^J!7YY55PPP5YJ?777!!!!!~7!^:.::::.:.:~??7~:.\n");
        printf("                       .~?5GY~^^:^^^.::7G57Y5P55PPPP55YJ??????JGJ~:::::..::.:7PB#BGPY7~.\n");
        printf("                  .~7YG#&&&5~^^^^^^^.:!5##YY5PPPPPPPGGGP555YYYG#P7^:::::..:..:?G#######BP7\n");
        printf("               :?PB&&&&&&#5^:::^^^^::7PB&&B555PPPPPGGGGGPP555G&#BY!^:::::.....^5B######&&&P!\n");
        printf("              ?#@&&&&&&&#Y^::.::~^^:7G##&&&BGGGGGGGGGGGGGPPPB&&##G?~:::::....::!G#####&&&#&#5:\n");
        printf("            .P@@&&&&&&&#J^:...:^^:^7PBBBPPG##BPPGGGGGGGGPGG#&&GPPPJ7^::.......:^Y####&&&&####P.\n");
        printf("            5@&&@&&&&&#Y~:...::^:^~YGGB#B#####BGPGBBBGGPGBBGP5PBBBPJ!^:........:7G###&&&######Y\n");
        printf("           ?&&&&&&&&&#57^....:^::^JG##&&##&&&@&&GPGBGGGBBBPGGB####G57^^:.......:~5B#&&&&B####B#!\n");
        printf("          :B&&#&&&&&&G5!:...::::^7G###&&&#&&&@@@&PGPPG#B###&&#####BGY~:::......:^JB#&&&#B####B#G:\n");
        printf("          J&##&#&&&&#GY^...:::::~5B###&&&##&&@&&&BPYP#B#&&&&###&###GP7:.::.....:^JG#&&#B#######&5\n");
        printf("         :####&&&&&&#B7:..:::::^?B####&&&&##&@&&&#P5B#&&&&&##&&&&##BGJ^:.:::...:^?G###&###&#####&7\n");
        printf("         Y&####&&&&&&P!:.::::::~5#####&&&&&#&&@&&&G##&&&&&##&&&&##BY~:..:...::^7P###B##&#####&&B:\n");
        printf("        ~#&#######&&#Y~:::::::^?B##&&&##&&&&&&@@@@&&&&&&&#&&&&&&&&###P~:...:.:::~?5BBBB#&######&&&Y\n");
        printf("       .G&&########&BY~^^::.:^!P#&&&&&&&&&&&&&&@@&&&&&&&&&&&&&&&&&###G7^:..:::::~JPBGB#&##&###&&&&&7\n");
        printf("       ?@&&&&##&####BY!~^::::~?B#&&&&&&&&&&&&&&@&&&&&&&&&&&&&&&&&&&&#G?^::::^^^:~YPGG#&&&&&&&&&&&&&B\n");
    }
}

// Function to print New Year celebration banner with dynamic sparklers
void printNewYearBanner(int sparklePhase) {
    printf("\n");
    if (sparklePhase % 2 == 0) {
        printf("     *     .  *     .  *     .  *     .  *     .  *     .  *     .  *     . \n");
        printf("  o     *     o     *     o     *     o     *     o     *     o     *     o   \n");
    } else {
        printf("  .     *     .  *     .  *     .  *     .  *     .  *     .  *     .  *     . \n");
        printf("     o     *     o     *     o     *     o     *     o     *     o     *     o \n");
    }
    
    printf("       _  _               _   _                         _                 \n");
    printf("      | \\| | ___ _  _ _ _| | | |___ __ ___ _ _  ___ _  | |                \n");
    printf("      | .` |/ -_) || | ' \\ |_| / -_) _/ -_) ' \\/ _ \\ || |_|                \n");
    printf("      |_|\\_|\\___|\\_,_|_||_|___/\\___\\__\\___|_||_\\___/\\_, (_)                \n");
    printf("                                                    |__/                  \n");
    
    if (sparklePhase % 2 == 0) {
        printf("  o     *     o     *     o     *     o     *     o     *     o     *     o   \n");
        printf("     *     .  *     .  *     .  *     .  *     .  *     .  *     .  *     . \n");
    } else {
        printf("     *     .  *     .  *     .  *     .  *     .  *     .  *     .  *     . \n");
        printf("  o     *     o     *     o     *     o     *     o     *     o     *     o   \n");
    }
}

int main() {
    int loopCount = 12; // Total animation cycles
    int i;

    printf("====================================================================\n");
    printf("         STARTING NEW YEAR ASCII BLINKING ANIMATION (2027)          \n");
    printf("====================================================================\n");
    Sleep(1000);

    for (i = 0; i < loopCount; i++) {
        // Clear screen for fluid frame rendering
        system("cls");

        // Header status
        printf(" >>> CELEBRATING NEW YEAR! [Frame: %d/%d] <<<\n\n", i + 1, loopCount);

        // Render Open Eyes Frame
        printASCIIFace(0);
        printNewYearBanner(i);
        
        // Delay while eyes are open
        Sleep(450);

        // Clear screen for blink transition
        system("cls");

        printf(" >>> CELEBRATING NEW YEAR! [Frame: %d/%d] *BLINK* <<<\n\n", i + 1, loopCount);

        // Render Blinking (Closed Eyes) Frame
        printASCIIFace(1);
        printNewYearBanner(i + 1);

        // Quick blink delay
        Sleep(150);
    }

    system("cls");
    printf("\n\n");
    printf("********************************************************************\n");
    printf("*                                                                  *\n");
    printf("*             HAPPY NEW YEAR 2027! WISHING YOU SUCCESS!             *\n");
    printf("*                                                                  *\n");
    printf("********************************************************************\n\n");
    
    return 0;
}