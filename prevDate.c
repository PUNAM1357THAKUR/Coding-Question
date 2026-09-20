
#include <stdio.h>
int isLeapYear(int year){
    return (year%400==0)||(year%4==0 && year %100 !=0);
}

int main()
{
    char date[11];
    printf("Enter date (DD-MM-YYYY):");
    scanf("%10s",date);
    
    int day , month,year;
    // Convert string into day, month and year
    sscanf(date,"%d-%d-%d",&day,&month,&year);
    
    if(day>1){
        day--;
    }else{
        month--;
        if(month==0){
            month=12;
            year--;
        }
        
        if(month==2){
            day=isLeapYear(year)?29:28;
        }else if (month == 4 || month == 6 || month == 9 || month == 11)
            day = 30;
        else
            day=31;
    }
    printf("Previous date: %02d-%02d-%04d\n", day, month, year);
    

    return 0;
}