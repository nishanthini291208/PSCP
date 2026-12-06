
#include <stdio.h>
#include <string.h>

int main()
{
    char process[50];

    char *suspicious[] = {
        "keylogger",
        "keycapture",
        "keyboardspy",
        "keymonitor",
        "keystroke",
        "keytracker",
        "keyrecord",
        "keyboardmonitor"
    };

    int i, choice;
    int found;
    int count = 8;
    int totalScan = 0;
    int suspiciousCount = 0;
    int normalCount = 0;

    printf("\n");
    printf("====================================\n");
    printf("       KEYLOGGER DETECTION SYSTEM\n");
    printf("====================================\n");

    printf("\nWelcome to Security Detection System\n");

    do
    {
        printf("\n----------- MAIN MENU -----------\n");
        printf("1. Scan a Process Name\n");
        printf("2. View Suspicious Names\n");
        printf("3. View Scan Report\n");
        printf("4. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                found = 0;

                printf("\nEnter Process Name: ");
                scanf("%49s", process);

                printf("\nScanning Process...\n");

                totalScan++;

                for(i = 0; i < count; i++)
                {
                    if(strcmp(process, suspicious[i]) == 0)
                    {
                        found = 1;
                        break;
                    }
                }

                printf("\n========== SCAN RESULT ==========\n");

                printf("Process Name: %s\n", process);

                if(found == 1)
                {
                    printf("Status: Suspicious Match\n");
                    printf("Warning! Suspicious Name Found.\n");

                    suspiciousCount++;
                }
                else
                {
                    printf("Status: No Match Found\n");
                    printf("No Suspicious Name Detected.\n");

                    normalCount++;
                }

                printf("=================================\n");

                break;

            case 2:

                printf("\n------ SUSPICIOUS NAME LIST ------\n");

                for(i = 0; i < count; i++)
                {
                    printf("%d. %s\n", i + 1, suspicious[i]);
                }

                printf("----------------------------------\n");

                break;

            case 3:

                printf("\n========== SCAN REPORT ==========\n");

                printf("Total Scans       : %d\n", totalScan);
                printf("Suspicious Matches: %d\n", suspiciousCount);
                printf("No Match Results  : %d\n", normalCount);

                printf("=================================\n");

                break;

            case 4:

                printf("\nThank You!\n");
                printf("Exiting Detection System...\n");
                printf("Program Closed Successfully.\n");

                break;

            default:

                printf("\nInvalid Choice! Please Try Again.\n");
        }

    } while(choice != 4);

    return 0;
}

OUTPUT 
====================================
       KEYLOGGER DETECTION SYSTEM
====================================

Welcome to Security Detection System

----------- MAIN MENU -----------
1. Scan a Process Name
2. View Suspicious Names
3. View Scan Report
4. Exit

Enter Your Choice: 1

Enter Process Name: keylogger

Scanning Process...

========== SCAN RESULT ==========
Process Name: keylogger
Status: Suspicious Match
Warning! Suspicious Name Found.
=================================
