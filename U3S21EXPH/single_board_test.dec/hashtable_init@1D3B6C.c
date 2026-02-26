int __fastcall hashtable_init(hashtable_t *hashtable)
{
  hashtable_bucket *v2; // r2
  size_t order; // r0
  hashtable_list *p_list; // r1
  int v5; // r3

  hashtable->order = 3;
  hashtable->size = 0;
  v2 = (hashtable_bucket *)jsonp_malloc(64u);
  hashtable->buckets = v2;
  if ( !v2 )
  {
    return -1;
  }

  order = hashtable->order;
  p_list = &hashtable->list;
  hashtable->list.next = &hashtable->list;
  hashtable->list.prev = &hashtable->list;
  hashtable->ordered_list.next = &hashtable->ordered_list;
  hashtable->ordered_list.prev = &hashtable->ordered_list;
  if ( 1 << order )
  {
    v5 = 0;
    do
    {
      v2[v5].last = p_list;
      v2[v5++].first = p_list;
    }
    while ( v5 != 1 << order );
  }

  return 0;
}
