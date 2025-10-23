#include <stdio.h>
#include <string.h>

void select(int t, char sel[1001], char friend[][1001], char tree[][1001])
{
    int found = 0;
    for (int k = 0; k < t; k++)
    {
        if (strcmp(sel, friend[k]) == 0)
        {
            printf("%s\n", tree[k]);
            found = 1;
            break;     
        }
    }
    
    if (!found)
    {
        printf("N/A\n");
    }
}


int main()
{
    FILE *plant;
    plant = fopen("testdata.in", "r");
    int t;
    fscanf(plant, "%d\n", &t);

    char friend[101][1001];
    char tree[101][1001];

    for (int i = 0; i < t; i++)
    {
        fscanf(plant, "%[^ ] %[^\n]\n", friend[i], tree[i]);
    }

    int n;
    fscanf(plant, "%d\n", &n);

    char sel[1001];
    for (int j = 0; j < n; j++)
    {
        fscanf(plant, "%s\n", sel);
        printf("Case #%d: ", j+1);
        select(t, sel, friend, tree);
    }

    fclose(plant);

    return 0;
}
