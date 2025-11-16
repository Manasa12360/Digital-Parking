#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"park.h"

int main()
{
    Parking park;

    park.ptr = fopen("vacancy.txt","r+");
    printf(GREEN"\n╔══════════════════════════════════════════════╗\n"RESET);
    printf(GREEN"║    🚗  W E L C O M E   T O   D I G I T A L   ║\n"RESET);
    printf(GREEN"║                P A R K I N G                 ║\n"RESET);
    printf(GREEN"╚══════════════════════════════════════════════╝\n"RESET);


    display_vacancy(&park);
    
    int choice;
    do
    {
        printf(CYAN"\n\n\nEnter your choice: \n"RESET);
        printf("1.Entry to parking\n2.Exit from parking \n3.Display vacancy\n4.Exit\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1: entry_to_parking(&park);
                    break;

            case 2: exit_from_parking(&park);
                    break;

            case 3: display_vacancy(&park);
                    break; 

            case 4:  break;
            default: printf("Invalid choice\n");
        }
    }while(choice >0 && choice<4);
}