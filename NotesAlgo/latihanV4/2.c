#include <stdio.h>
#include <math.h>
#include <time.h>
struct time {
    int hour;
    int minute;
    int second;
};
int secondDiff(struct time t1, struct time t2)
{
    int result;
    int sec1 = t1.second + t1.minute*60 + t1.hour*3600;
    int sec2 = t2.second + t2.minute*60 + t2.hour*3600;
    if(sec1 < sec2)
    {  
        result = sec2 - sec1;
    }
    else
    {
        result = sec1- sec2;
    }

    return result;
}   
int main()
{
    struct time t1;
    struct time t2;
    scanf("%d:%d:%d %d:%d:%d", &t1.hour, &t1.minute, &t1.second, &t2.hour, &t2.minute, &t2.second);
    int results = secondDiff(t1, t2);
    printf("%d\n", results);

}