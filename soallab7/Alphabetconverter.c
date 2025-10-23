#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main(int argc, char const *argv[])
{
    FILE *testdata;
    testdata = fopen("test.in", "r");
        int tc;
        fscanf(testdata, "%d\n", &tc);
        for (int loop = 0; loop < tc; loop++)
        {
            char str[101] = {0};
            fscanf(testdata, "%[^\n]\n", str);
            int len = strlen(str);
            
            int n;
            fscanf(testdata, "%d\n", &n);
            char change[n+1][10];
            for (int i = 0; i < n; i++)
            {
                 fscanf(testdata, "%c %c\n", &change[i][0], &change[i][1]);
            }
            
            bool hasChanged[30] = {false};
            bool storeValue[30] = {false};
            for (int i = 0; i < n; i++)
            {
                if(!hasChanged[change[i][0] - 'A']){
                    hasChanged[change[i][0] - 'A'] = true;
                    storeValue[change[i][1] - 'A'] = true;
                    for (int j = 0; j < len; j++)
                    {
                        if(str[j] == change[i][0]){
                            str[j] = change[i][1];
                        }
                    }

                }
            }

            //puts(str);
            int count[30] = {0};
            for (int i = 0; i < len; i++)
            {
                count[str[i] - 'A']+=1;
            }
            for (int i = 0; i < 26; i++)
            {
                if(count[i]){
                    printf("%c %d\n", i + 'A', count[i]);
                }
            }
            
        }
        

    fclose(testdata);
    return 0;
}