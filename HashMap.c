#include "HashMap.h"
#define CAP_ACCVAL 2
HashMap *createHashMap()
{
    HashMap *h = (HashMap *)calloc(1, sizeof(HashMap));
    h->map = (set *)calloc(3, sizeof(set));
    h->cnt = 0;
    h->cap = 3;
    h->cap_update_cnt=0;
}

void setVal(HashMap *h, char keyVal, int val)
{
    if (h->cnt == h->cap)
    {
        set *newmap = (set *)calloc(3 + CAP_ACCVAL, sizeof(set));
        set *tmp = h->map;
        for (int i = 0; i < h->cap; i++)
        {
            newmap[i] = h->map[i];
        }
        h->map = newmap;
        free(tmp);
        h->cap = 3 + CAP_ACCVAL;
        h->cap_update_cnt++;
        printf("Capacity updated!\nUpdating count:%d\n",h->cap_update_cnt);
    }
    set s = {
        .key = keyVal,
        .val = val,
    };
    h->map[h->cnt++] = s;
}

int getVal(HashMap *h, char keyVal)
{
    for (int i = 0; i < h->cnt; i++)
    {
        if (h->map[i].key == keyVal)
        {
            return h->map[i].val;
        }
    }
    return -999;
}
