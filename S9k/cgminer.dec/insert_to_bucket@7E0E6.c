void __cdecl insert_to_bucket(hashtable_t *hashtable, bucket_t *bucket, list_t *list)
{
  if ( bucket_is_empty(hashtable, bucket) )
  {
    list_insert(&hashtable->list, list);
    bucket->last = list;
    bucket->first = bucket->last;
  }
  else
  {
    list_insert(bucket->first, list);
    bucket->first = list;
  }
}
