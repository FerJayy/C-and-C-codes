#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int xMove[] = {0, 2, 1, -1, -2, -2, -1, 1, 2};
int yMove[] = {0, 1, 2, 2, 1, -1, -2, -2, -1};

struct position{
    int xPos, yPos;
};
typedef struct position kPos_t;

void get_coord(char *coord, kPos_t *a){
    a -> xPos = coord[0] - 'A' + 1;
    a -> yPos = coord[1] - '0';
}

bool valid_state(kPos_t pos){
    return (pos.xPos >= 1 && pos.xPos <= 8 && pos.yPos >= 1 && pos.yPos <= 8);
}

bool can_meet(int moves, kPos_t start, kPos_t end){
    if(start.xPos == end.xPos && start.yPos == end.yPos){
        return true;
    }

    if(moves == 0){
        return false;
    }

    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            kPos_t nextStart, nextEnd;
            nextStart.xPos = start.xPos + xMove[i];
            nextStart.yPos = start.yPos + yMove[i];
            nextEnd.xPos = end.xPos + xMove[j];
            nextEnd.yPos = end.yPos + yMove[j];
            
            if(!(valid_state(nextStart)) || !(valid_state(nextEnd))){
                continue;
            }

            if(can_meet(moves - 1, nextStart, nextEnd)){
                return true;
            }
        }
        
    }

    return false;
    
}

int main()
{
    int tc; scanf("%d", &tc);getchar();

    for (int i = 0; i < tc; i++)
    {
        int moves;
        scanf("%d", &moves);getchar();

        char h1[3], h2[3];
        scanf("%s %s", h1, h2);getchar();

        kPos_t start, end;
        get_coord(h1, &start);
        get_coord(h2, &end);

        //printf("%d | %d %d | %d %d\n", moves, start.xPos, start.yPos, end.xPos, end.yPos);

        if(can_meet(moves, start, end)){
            printf("Case #%d: YES\n", i+1);
         }else printf("Case #%d: NO\n", i+1);

    }
    
}