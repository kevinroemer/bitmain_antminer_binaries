int __cdecl hashtable_do_rehash(hashtable_t *hashtable)
{
  size_t order; // r3
  hashtable_bucket *v3; // r3
  list_t *next; // [sp+10h] [bp+10h]
  hashtable_bucket *new_buckets; // [sp+14h] [bp+14h]
  size_t new_size; // [sp+18h] [bp+18h]
  size_t new_order; // [sp+1Ch] [bp+1Ch]
  size_t i; // [sp+20h] [bp+20h]
  hashtable_t *list; // [sp+24h] [bp+24h]

  order = hashtable->order;
  new_order = order + 1;
  new_size = 1 << (order + 1);
  new_buckets = (hashtable_bucket *)jsonp_malloc(8 * new_size);
  if ( !new_buckets )
  {
    return -1;
  }

  jsonp_free(hashtable->buckets);
  hashtable->buckets = new_buckets;
  hashtable->order = new_order;
  for ( i = 0; i < 1 << hashtable->order; ++i )
  {
    v3 = &hashtable->buckets[i];
    v3->last = &hashtable->list;
    hashtable->buckets[i].first = v3->last;
  }

  list = (hashtable_t *)hashtable->list.next;
  list_init(&hashtable->list);
  while ( list != (hashtable_t *)&hashtable->list )
  {
    next = (list_t *)list->buckets;
    insert_to_bucket(hashtable, &hashtable->buckets[(unsigned int)list->list.next % new_size], (list_t *)list);
    list = (hashtable_t *)next;
  }

  return 0;
}
