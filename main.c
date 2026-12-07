#include <stdio.h>
 
typedef struct {
    int id;
    int price;
    int qty;
} Item;
 
int main(void)
{
    Item items[5];
    Item *p = items;
    int i;
 
    for (i = 0; i < 5; i++)
    {
        scanf("%d %d %d", &(p + i)->id, &(p + i)->price, &(p + i)->qty);
    }
 
    
    int total = 0;
    int max_val = p->price * p->qty;
    int max_id = p->id;
 
    for (i = 0; i < 5; i++)
    {
        Item *cur = p + i;
        int val = cur->price * cur->qty;
        total += val;
        if (val > max_val)
        {
            max_val = val;
            max_id = cur->id;
        }
    }
 
    
    printf("total=%d max_id=%d\n", total, max_id);
    return 0;
}
