int __cdecl hashtable_init(hashtable_t *hashtable)
{
  hashtable_bucket *v2; // r3
  size_t i; // [sp+Ch] [bp-8h]

  hashtable->size = 0;
  hashtable->order = 3;
  hashtable->buckets = (hashtable_bucket *)jsonp_malloc(8 << hashtable->order);
  if ( !hashtable->buckets )
  {
    return -1;
  }

  list_init(&hashtable->list);
  list_init(&hashtable->ordered_list);
  for ( i = 0; i < 1 << hashtable->order; ++i )
  {
    v2 = &hashtable->buckets[i];
    v2->last = &hashtable->list;
    hashtable->buckets[i].first = v2->last;
  }

  return 0;
}
