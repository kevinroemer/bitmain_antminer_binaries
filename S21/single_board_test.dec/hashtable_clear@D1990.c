void __fastcall hashtable_clear(hashtable_t *hashtable)
{
  int v2; // r5
  hashtable_list *p_list; // r2
  hashtable_bucket *buckets; // r1
  int v5; // r5
  unsigned int v6; // r3

  hashtable_do_clear(hashtable);
  v2 = 1 << hashtable->order;
  if ( v2 )
  {
    buckets = hashtable->buckets;
    v5 = 8 * v2;
    v6 = 0;
    p_list = &hashtable->list;
    do
    {
      buckets[v6 / 8].last = p_list;
      buckets[v6 / 8].first = p_list;
      v6 += 8;
    }
    while ( v6 != v5 );
  }
  else
  {
    p_list = &hashtable->list;
  }

  hashtable->list.next = p_list;
  hashtable->list.prev = p_list;
  hashtable->ordered_list.next = &hashtable->ordered_list;
  hashtable->ordered_list.prev = &hashtable->ordered_list;
  hashtable->size = 0;
}
