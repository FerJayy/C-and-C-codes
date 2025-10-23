#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct
{
    char location[51];
    char city[51];
    long long int price;
    int rooms;
    int bathroom;
    int carpark;
    char type[15];
    char furnish[15];
}data;
void sorting(data test[], char sort[], char columnSort[]) // sort data
{
    char temp[55];
    int tempo;
    int dataFound=0;
    if(strcmp(columnSort, "Location") == 0)
    {
        dataFound = 1;
        printf("Data found. Detail of data:");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        if(strcmp(sort, "asc") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(strcmp(test[j].location, test[j+1].location) > 0)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
        else if(strcmp(sort, "des") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(strcmp(test[j].location, test[j+1].location) < 0)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
    } 

    else if(strcmp(columnSort, "City") == 0)
    {
        dataFound = 1;
        printf("Data found. Detail of data:");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        if(strcmp(sort, "asc") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(strcmp(test[j].city, test[j+1].city) > 0)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
        else if(strcmp(sort, "des") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(strcmp(test[j].city, test[j+1].city) < 0)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
    }

    else if(strcmp(columnSort, "Type") == 0)
    {
        dataFound = 1;
        printf("Data found. Detail of data:");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        if(strcmp(sort, "asc") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(strcmp(test[j].type, test[j+1].type) > 0)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
        else if(strcmp(sort, "des") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(strcmp(test[j].type, test[j+1].type) < 0)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
    }

    else if(strcmp(columnSort, "Furnish") == 0)
    {
        dataFound = 1;
        printf("Data found. Detail of data:");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        if(strcmp(sort, "asc") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(strcmp(test[j].furnish, test[j+1].furnish) > 0)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
        else if(strcmp(sort, "des") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(strcmp(test[j].furnish, test[j+1].furnish) < 0)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
    }

    else if(strcmp(columnSort, "Price") == 0)
    {
        dataFound = 1;
        printf("Data found. Detail of data:");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        if(strcmp(sort, "asc") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(test[j].price > test[j+1].price)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
        else if(strcmp(sort, "des") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(test[j].price < test[j+1].price)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
    }

    else if(strcmp(columnSort, "Rooms") == 0)
    {
        dataFound = 1;
        printf("Data found. Detail of data:");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        if(strcmp(sort, "asc") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(test[j].rooms > test[j+1].rooms)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
        else if(strcmp(sort, "des") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(test[j].rooms < test[j+1].rooms)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
    }

    else if(strcmp(columnSort, "Bathroom") == 0)
    {
        dataFound = 1;
        printf("Data found. Detail of data:");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        if(strcmp(sort, "asc") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(test[j].bathroom > test[j+1].bathroom)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
        else if(strcmp(sort, "des") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(test[j].bathroom < test[j+1].bathroom)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
    }

    else if(strcmp(columnSort, "Carpark") == 0)
    {
        dataFound = 1;
        printf("Data found. Detail of data:");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        if(strcmp(sort, "asc") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(test[j].carpark > test[j+1].carpark)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
        else if(strcmp(sort, "des") == 0)
        {
            for(int i = 0; i < 3939-1; i++)
            {
                for(int j = 0; j < 3939 - i - 1; j++)
                {   
                    if(test[j].carpark < test[j+1].carpark)
                    {
                        strcpy(temp, test[j].location);
                        strcpy(test[j].location, test[j+1].location);
                        strcpy(test[j+1].location, temp);

                        strcpy(temp, test[j].city);
                        strcpy(test[j].city, test[j+1].city);
                        strcpy(test[j+1].city, temp);

                        tempo = test[j].price;
                        test[j].price = test[j+1].price;
                        test[j+1].price = tempo;

                        tempo = test[j].rooms;
                        test[j].rooms = test[j+1].rooms;
                        test[j+1].rooms = tempo;

                        tempo = test[j].bathroom;
                        test[j].bathroom = test[j+1].bathroom;
                        test[j+1].bathroom = tempo;

                        tempo = test[j].carpark;
                        test[j].carpark = test[j+1].carpark;
                        test[j+1].carpark = tempo;

                        strcpy(temp, test[j].type);
                        strcpy(test[j].type, test[j+1].type);
                        strcpy(test[j+1].type, temp);

                        strcpy(temp, test[j].furnish);
                        strcpy(test[j].furnish, test[j+1].furnish);
                        strcpy(test[j+1].furnish, temp);
                    }   
                }
            }
        }
    }
if(dataFound == 1)
{
for(int k = 0 ; k < 10; k++)
{
    printf("%-20s%-20s%-15lld%-10d%-10d%-10d%-15s%-15s\n", test[k].location, test[k].city, test[k].price, test[k].rooms, test[k].bathroom, test[k].carpark, test[k].type, test[k].furnish);
}
}
if(!dataFound)//kalo dataFound 0 ya dia bakal print "Data not Found"
    {
        printf("Data not found!\n");
    }  
}
void selection(data test[], char column[], char select[])
{
    int loop1 = 0;
    int dataFound = 0;
    if(strcmp(column, "Location") == 0)
    {
        printf("Data found. Detail of data:\n");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        while(loop1 < 4000)
        {
            if(strcmp(select, test[loop1].location) == 0)
            {
                printf("%-20s%-20s%-15lld%-10d%-10d%-10d%-15s%-15s\n", test[loop1].location, test[loop1].city, test[loop1].price, test[loop1].rooms, test[loop1].bathroom, test[loop1].carpark, test[loop1].type, test[loop1].furnish);
                dataFound = 1; //jadi kalau saat loop nanti ada data yang sama bakal jadi 1. Kalau engga bakal stay 0
            }
            loop1++;
        }
    }
    else if(strcmp(column, "City") == 0)
    {
        printf("Data found. Detail of data:\n");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        while(loop1 < 4000)
        {
            if(strcmp(select, test[loop1].city) == 0)
            {
                printf("%-20s%-20s%-15lld%-10d%-10d%-10d%-15s%-15s\n", test[loop1].location, test[loop1].city, test[loop1].price, test[loop1].rooms, test[loop1].bathroom, test[loop1].carpark, test[loop1].type, test[loop1].furnish);
                dataFound = 1;
            }
            loop1++;
        }
    }
    else if(strcmp(column, "Price") == 0)
    {
        printf("Data found. Detail of data:\n");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        while(loop1 < 4000)
        {
            int selectedPrice = atoi(select);
            if(selectedPrice == test[loop1].price)
            {
                printf("%-20s%-20s%-15lld%-10d%-10d%-10d%-15s%-15s\n", test[loop1].location, test[loop1].city, test[loop1].price, test[loop1].rooms, test[loop1].bathroom, test[loop1].carpark, test[loop1].type, test[loop1].furnish);
                dataFound = 1;
            }
            loop1++;
        }
    }
    else if(strcmp(column, "Rooms") == 0)
    {
        printf("Data found. Detail of data:\n");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        while(loop1 < 4000)
        {
            int selectedRooms = atoi(select);
            if(selectedRooms == test[loop1].rooms)
            {
                printf("%-20s%-20s%-15lld%-10d%-10d%-10d%-15s%-15s\n", test[loop1].location, test[loop1].city, test[loop1].price, test[loop1].rooms, test[loop1].bathroom, test[loop1].carpark, test[loop1].type, test[loop1].furnish);
                dataFound = 1;
            }
            loop1++;
        }
    }
    else if(strcmp(column, "Bathroom") == 0)
    {
        printf("Data found. Detail of data:\n");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        while(loop1 < 4000)
        {
            int selectedBathroom = atoi(select);
            if(selectedBathroom == test[loop1].bathroom)
            {
                printf("%-20s%-20s%-15lld%-10d%-10d%-10d%-15s%-15s\n", test[loop1].location, test[loop1].city, test[loop1].price, test[loop1].rooms, test[loop1].bathroom, test[loop1].carpark, test[loop1].type, test[loop1].furnish);
                dataFound = 1;
            }
            loop1++;
        }
    }
    else if(strcmp(column, "Carpark") == 0)
    {
        printf("Data found. Detail of data:\n");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        while(loop1 < 4000)
        {
            int selectedCar = atoi(select);
            if(selectedCar == test[loop1].carpark)
            {
                printf("%-20s%-20s%-15lld%-10d%-10d%-10d%-15s%-15s\n", test[loop1].location, test[loop1].city, test[loop1].price, test[loop1].rooms, test[loop1].bathroom, test[loop1].carpark, test[loop1].type, test[loop1].furnish);
                dataFound = 1;
            }
            loop1++;
        }
    }
    else if(strcmp(column, "Type") == 0)
    {
        printf("Data found. Detail of data:\n");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        while(loop1 < 4000)
        {
            if(strcmp(select, test[loop1].type) == 0)
            {
                printf("%-20s%-20s%-15lld%-10d%-10d%-10d%-15s%-15s\n", test[loop1].location, test[loop1].city, test[loop1].price, test[loop1].rooms, test[loop1].bathroom, test[loop1].carpark, test[loop1].type, test[loop1].furnish);
                dataFound = 1;
            }
            loop1++;
        }
    }
    else if(strcmp(column, "Furnish") == 0)
    {
        printf("Data found. Detail of data:\n");
        printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
        while(loop1 < 4000)
        {
            if(strcmp(select, test[loop1].furnish) == 0)
            {
                printf("%-20s%-20s%-15lld%-10d%-10d%-10d%-15s%-15s\n", test[loop1].location, test[loop1].city, test[loop1].price, test[loop1].rooms, test[loop1].bathroom, test[loop1].carpark, test[loop1].type, test[loop1].furnish);
                dataFound = 1;
            }
            loop1++;
        }
    }
    if(!dataFound)//kalo dataFound 0 ya dia bakal print "Data not Found"
    {
        printf("Data not found!\n");
    }
}

void readfile(data test[]) 
{
    char trash[150];
    FILE *F;
    F = fopen("file.csv", "r");

    fscanf(F, "%[^\n]\n", trash);
    int count = 0;
    while (!feof(F))
    {
        fscanf(F, "%[^,],%[^,],%lld,%d,%d,%d,%[^,],%[^\n]\n", test[count].location, test[count].city, &test[count].price, &test[count].rooms, &test[count].bathroom, &test[count].carpark, test[count].type, test[count].furnish);
        count++;
    }
}
void clearScreen() {
    printf("\033[H\033[J"); // ANSI escape codes to clear the screen
}

int main()
{
    int count;
    data test[4000];
    int choice;
    int rows;
    do
    {
        printf("What do you want to do?\n");
        printf("1. Display data\n");
        printf("2. Search data\n");
        printf("3. Sort data\n");
        printf("4. Export data\n");
        printf("5. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice)
        {
        case 1:
            printf("Number of rows: ");
            scanf("%d", &rows);
            getchar();
            clearScreen();
            printf("\n%-20s%-20s%-15s%-10s%-10s%-10s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
            readfile(test);
            for(int i = 0; i < rows; i++)
            {
                printf("%-20s%-20s%-15lld%-10d%-10d%-10d%-15s%-15s\n", test[i].location, test[i].city, test[i].price, test[i].rooms, test[i].bathroom, test[i].carpark, test[i].type, test[i].furnish);
            }
        break;
        case 2:
            char column[101];
            char select[101];
            printf("Choose column: ");
            scanf("%s", column); getchar();
            printf("What data do you want to find? ");
            scanf("%s", select); getchar();
            clearScreen();
            selection(test, column, select);
        break;
        case 3:
            char columnSort[101];
            char sort[101];
            printf("Choose column: ");
            scanf("%s", columnSort); getchar();
            printf("Sort ascending or descending? ");
            scanf("%s", sort); getchar();
            sorting(test, sort, columnSort);
        break;
        case 4:
            FILE *open;
            char fileName[50];
            printf("File name: ");
            scanf("%s", fileName);
            getchar();
            open = fopen(fileName, "w");

            for(int i = 0; i < 3939; i++)
            {
                fprintf(open,"%s,%s,%lld,%d,%d,%d,%s,%s\n", test[i].location, test[i].city, test[i].price, test[i].rooms, test[i].bathroom, test[i].carpark, test[i].type, test[i].furnish);
            }
            printf("Data successfully written to file %s.csv!\n", fileName);
            fclose(open);
        break;
        case 5:

        break;
        }
            

    } while (choice != 5);
    return 0;
}
