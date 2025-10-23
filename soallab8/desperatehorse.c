#include <stdio.h>
#include <stdbool.h>

int xMove[] = {2, 1, -1, -2, -2, -1, 1, 2};
int yMove[] = {1, 2, 2, 1, -1, -2, -2, -1};

typedef struct{
    int xPos, yPos;
}kPos_t;

void get_coords(char *coord, kPos_t *knight){
    knight->xPos = coord[0] - 'A' + 1;
    knight->yPos = coord[1] - '0';
}

bool valid_state(kPos_t coord){
    return (coord.xPos > 0 && coord.xPos <=8 && coord.yPos > 0 && coord.yPos <= 8);
}

void get_moves(kPos_t start, kPos_t end, int moves, int *min){ 
    if(moves > 6) return;

    if(start.xPos == end.xPos && start.yPos == end.yPos && *min > moves){
        *min = moves; 
        return;
    }

    for (int i = 0; i < 8; i++)
    {
        kPos_t next_start;
        next_start.xPos = start.xPos + xMove[i];
        next_start.yPos = start.yPos + yMove[i];

        if(!valid_state(next_start)){
            continue;
        }

        get_moves(next_start, end, moves+1, min);
        
    }
    
}

int main(){
    int tc; scanf("%d", &tc); getchar();

    for (int i = 0; i < tc; i++)
    {
        kPos_t kStart, kDest;
        char start[3], end[3];

        scanf("%s %s", start, end);

        get_coords(start, &kStart);
        get_coords(end, &kDest);

        int moves = 0;
        int min = 7;
        get_moves(kStart, kDest, moves, &min);

        printf("Case #%d: %d\n", i+1, min);
    }   
    
}