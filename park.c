#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "park.h"

void display_vacancy(Parking *park)
{
    rewind(park->ptr);
    
    if (park->ptr == NULL)
    {
        printf("❌ Error: Unable to open file!\n");
        return ;
    }
    char ch;
    char str[3];
    int i = 1,count=0;
    printf(MAGENTA"------------------------------------------------\n"RESET);
    printf(MAGENTA"               VACANCY DETAILS                \n"RESET);
    printf(MAGENTA"------------------------------------------------\n"RESET);

    while((ch=fgetc(park->ptr)) != EOF)
    {
        
        if(ch == '0')
            strcpy(str,"+A");
        else if (ch=='1')
            strcpy(str,"-N");
         else
            continue; 
        printf(" Slot %02d : %-3s   ",i,str);
        count++;
        i++;
         if (count == 3)
        {
            printf("\n");
            count = 0;
        }

    }
}

void entry_to_parking(Parking *park)
{
    char ch;
    int pos;

    fseek(park->ptr, 0, SEEK_SET);   // move to start

    while ((ch = fgetc(park->ptr)) != EOF)
    {
        if (ch == '0')   // found empty slot
        {
            pos = ftell(park->ptr);   // current position
            fseek(park->ptr, pos - 1, SEEK_SET);  // move back one byte
            printf("Slot : %d\n", pos );
            char confirm;
            printf("Enter confirmation(Y/N): \n");
            scanf(" %c",&confirm);
            if(confirm == 'Y' || confirm =='y')
            {
                fputc('1', park->ptr);
                
                printf("🚗 Car parked successfully at slot %d !\n",pos);
                return;
            }
            else if(confirm == 'N' || confirm =='n')
            {
                printf("Exited.");
                return;
            }
            else
            {
                printf("Invalid entry!\n");
                return;
            }


            
        }
    }
    printf("❌ Parking full! No empty slots available.\n");
    
}



void exit_from_parking(Parking *park)
{
    int slot;

    printf("Enter slot number to free: ");
    scanf("%d", &slot);

    fseek(park->ptr, slot - 1, SEEK_SET);
    char ch;
    ch = fgetc(park->ptr);
    if(ch == '1')
    {    
        int pos = ftell(park->ptr);
        fseek(park->ptr, pos - 1, SEEK_SET);
        fputc('0', park->ptr);
        printf("🚗 Slot %d is now free!\n", slot);
    }
    else
        printf("slot already empty");


    
}

