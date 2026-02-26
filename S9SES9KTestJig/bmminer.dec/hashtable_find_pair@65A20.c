pair_t *__cdecl hashtable_find_pair(hashtable_t *hashtable, bucket_t *bucket, const char *key, size_t hash)
{
  pair_t *list; // [sp+14h] [bp+14h]

  if ( bucket_is_empty(hashtable, bucket) )
  {
    return nullptr;
  }

  for ( list = (pair_t *)bucket->first; ; list = (pair_t *)list->list.next )
  {
    if ( list->hash == hash && !strcmp(list->key, key) )
    {
      return list;
    }

    if ( (pair_t *)bucket->last == list )
    {
      break;
    }
  }

  return nullptr;
}
