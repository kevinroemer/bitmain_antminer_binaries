void *__fastcall hashtable_iter_at(hashtable_t *hashtable, const char *key)
{
  size_t v4; // r0
  size_t v5; // r0
  void *result; // r0

  v4 = sub_4B2A4(key);
  v5 = hashlittle(key, v4, hashtable_seed);
  result = hashtable_find_pair(hashtable, &hashtable->buckets[((1 << hashtable->order) - 1) & v5], key, v5);
  if ( result )
  {
    return (char *)result + 8;
  }

  return result;
}
