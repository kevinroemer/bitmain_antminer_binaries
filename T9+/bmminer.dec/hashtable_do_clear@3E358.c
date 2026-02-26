void __fastcall hashtable_do_clear(hashtable_t *hashtable)
{
  hashtable_t *next; // r3
  hashtable_list *p_list; // r5
  json_t *order; // r0
  hashtable_t *buckets; // r4
  size_t refcount; // r2
  pair_t *pair; // [sp+4h] [bp-8h] BYREF

  next = (hashtable_t *)hashtable->list.next;
  p_list = &hashtable->list;
  if ( next != (hashtable_t *)&hashtable->list )
  {
    do
    {
      order = (json_t *)next->order;
      pair = (pair_t *)&next[-1].list.next;
      buckets = (hashtable_t *)next->buckets;
      if ( order )
      {
        refcount = order->refcount;
        if ( refcount != -1 )
        {
          order->refcount = refcount - 1;
          if ( refcount == 1 )
          {
            json_delete(order);
          }
        }
      }

      jsonp_free((void **)&pair);
      next = buckets;
    }
    while ( buckets != (hashtable_t *)p_list );
  }
}
