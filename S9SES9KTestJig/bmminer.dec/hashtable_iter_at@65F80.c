void *__cdecl hashtable_iter_at(hashtable_t *hashtable, const char *key)
{
  size_t v2; // r0
  pair_t *pair; // [sp+Ch] [bp+Ch]
  uint32_t hash; // [sp+14h] [bp+14h]

  v2 = strlen(key);
  hash = hashlittle(key, v2, hashtable_seed);
  pair = hashtable_find_pair(hashtable, &hashtable->buckets[hash & ((1 << hashtable->order) - 1)], key, hash);
  if ( pair )
  {
    return &pair->ordered_list;
  }
  else
  {
    return nullptr;
  }
}
