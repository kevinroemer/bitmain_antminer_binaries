pair_t *__fastcall hashtable_find_pair(hashtable_t *hashtable, bucket_t *bucket, const char *key, size_t hash)
{
  pair_t *first; // r4

  first = (pair_t *)bucket->first;
  if ( bucket->first == &hashtable->list && first == (pair_t *)bucket->last )
  {
    return nullptr;
  }

  while ( first->hash != hash || sub_4B648(first->key, key) )
  {
    if ( (pair_t *)bucket->last == first )
    {
      return nullptr;
    }

    first = (pair_t *)first->list.next;
  }

  return first;
}
