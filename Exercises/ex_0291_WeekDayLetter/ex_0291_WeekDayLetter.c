// Author: HE-Arc

// Standard includes
#include <string.h>

// Local includes
#include "ex_0291_WeekDayLetter.h"

// Function definitions
// TODO: implement ex_0291_WeekDayLetter

char ex_0291_WeekDayLetter(int day, int letter)
{
    const char *week_day[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

    if (day >= (int)(sizeof week_day / sizeof week_day[0]) || day < 0)
    {
        return '\0';
    }

    if (letter >= (int)strlen(week_day[day]) || letter < 0)
    {
        return '\0';
    }

    return *(week_day[day] + letter);
}
