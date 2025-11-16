#ifndef PARK_H
#define PARK_H
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"

typedef struct 
{
    
    FILE*ptr ;
    
    
}Parking;




void display_vacancy(Parking *park);
void entry_to_parking(Parking *park);
void exit_from_parking(Parking *park);

#endif