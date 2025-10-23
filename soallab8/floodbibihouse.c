#include <stdio.h>
#include <stdbool.h>
int row, cols;
char grid[101][101];
bool visited[101][101];

bool valid_pos(int r, int c){
    return (r >= 0 && r < row && c >= 0 && c < cols);
}

int explore_grid(int r, int c){
    if(!valid_pos(r, c) || visited[r][c] || grid[r][c] == '#'){
        return 0;
    }
    visited[r][c] = true;
    int floor_replace = 0;

    if(grid[r][c] == '.') floor_replace = 1;

    floor_replace += explore_grid(r+1, c);
    floor_replace += explore_grid(r, c+1);
    floor_replace += explore_grid(r-1, c);
    floor_replace += explore_grid(r, c-1);

    return floor_replace;
}


int main()
{
    int tc; scanf("%d", &tc);getchar();

    for (int i = 0; i < tc; i++)
    {
        scanf("%d %d", &row, &cols);getchar();
        for (int j = 0; j < row; j++)
        {
            scanf("%s", grid[j]);getchar();
            for (int k = 0; k < cols; k++)
            {
                visited[j][k] = false;
            }
            
        }
        
        int total_floor = 0;

        for (int j = 0; j < row; j++)
        {
            for (int k = 0; k < cols; k++)
            {
                if(grid[j][k] == 'S' && !visited[j][k]){
                    total_floor += explore_grid(j, k);
                }
            }
            
        }

        printf("Case #%d: %d\n", i+1, total_floor);
        

    }
    
}