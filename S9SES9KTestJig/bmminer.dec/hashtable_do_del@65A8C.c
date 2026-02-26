int __cdecl hashtable_do_del(hashtable_t *hashtable, const char *key, size_t hash)
{
  pair_t *pair; // [sp+14h] [bp+14h]
  bucket_t *bucket; // [sp+18h] [bp+18h]

  bucket = &hashtable->buckets[hash & ((1 << hashtable->order) - 1)];
  pair = hashtable_find_pair(hashtable, bucket, key, hash);
  if ( !pair )
  {
    return -1;
  }

  if ( pair == (pair_t *)bucket->first && pair == (pair_t *)bucket->last )
  {
    bucket->last = &hashtable->list;
    bucket->first = bucket->last;
  }

  else if ( pair == (pair_t *)bucket->first )
  {
    bucket->first = pair->list.next;
  }

  else if ( pair == (pair_t *)bucket->last )
  {
    bucket->last = pair->list.prev;
  }

  list_remove(&pair->list);
  list_remove(&pair->ordered_list);
  json_decref_2(pair->value);
  jsonp_free(pair);
  --hashtable->size;
  return 0;
}
