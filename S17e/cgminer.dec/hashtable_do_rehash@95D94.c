int __cdecl hashtable_do_rehash(hashtable_t *hashtable)
{
  hashtable_bucket *v2; // r3
  list_t *next; // [sp+10h] [bp-1Ch]
  hashtable_bucket *new_buckets; // [sp+14h] [bp-18h]
  size_t new_order; // [sp+1Ch] [bp-10h]
  size_t i; // [sp+20h] [bp-Ch]
  hashtable_t *list; // [sp+24h] [bp-8h]

  new_order = hashtable->order + 1;
  new_buckets = (hashtable_bucket *)jsonp_malloc(8 * (1 << new_order));
  if ( !new_buckets )
  {
    return -1;
  }

  jsonp_free(hashtable->buckets);
  hashtable->buckets = new_buckets;
  hashtable->order = new_order;
  for ( i = 0; i < 1 << hashtable->order; ++i )
  {
    v2 = &hashtable->buckets[i];
    v2->last = &hashtable->list;
    hashtable->buckets[i].first = v2->last;
  }

  list = (hashtable_t *)hashtable->list.next;
  list_init(&hashtable->list);
  while ( list != (hashtable_t *)&hashtable->list )
  {
    next = (list_t *)list->buckets;
    insert_to_bucket(hashtable, &hashtable->buckets[(unsigned int)list->list.next % (1 << new_order)], (list_t *)list);
    list = (hashtable_t *)next;
  }

  return 0;
}
