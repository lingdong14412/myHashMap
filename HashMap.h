#include <stdlib.h>
#include <stdio.h>


typedef struct
{
    char key;
    int val;
    
}set;

typedef struct hashmap
{
    set *map;
    int cnt;
    int cap;
    int cap_update_cnt;
}HashMap;

HashMap* createHashMap();
void setVal(HashMap *h,char keyVal,int val);
int getVal(HashMap *h,char keyVal);