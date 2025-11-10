#include <stdio.h>
#define DAYSINYEAR 365
#define DAYSINMONTH 30
#define DAYSINWEEK 7

void main()
{
    int ndays, year, month, week, days;

    printf("Enter the number of days\n");
    scanf("%d",&ndays);
    year=(ndays/DAYSINYEAR);
    printf("year=%d\n",year);
    month=(ndays%DAYSINYEAR)/DAYSINMONTH;
    printf("month=%d\n",month);
    week=(ndays%DAYSINYEAR%DAYSINMONTH)/DAYSINWEEK;
    printf("week=%d\n",week);
    days=(ndays%DAYSINYEAR%DAYSINMONTH%DAYSINWEEK);
    printf("days=%d\n",days);


}
