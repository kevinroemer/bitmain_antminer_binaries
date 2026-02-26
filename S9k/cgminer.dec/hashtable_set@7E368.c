int __cdecl hashtable_set(hashtable_t *hashtable, const char *key, json_t *value)
{
  size_t v4; // r0
  size_t len; // [sp+14h] [bp+14h]
  pair_t *pair; // [sp+18h] [bp+18h]
  pair_t *paira; // [sp+18h] [bp+18h]
  hashtable_bucket *bucket; // [sp+1Ch] [bp+1Ch]
  uint32_t hash; // [sp+24h] [bp+24h]

  if ( !(hashtable->size >> hashtable->order) || !hashtable_do_rehash(hashtable) )
  {
    v4 = strlen(key);
    hash = hashlittle(key, v4, hashtable_seed);
    bucket = &hashtable->buckets[((1 << hashtable->order) - 1) & hash];
    pair = hashtable_find_pair(hashtable, bucket, key, hash);
    if ( pair )
    {
      json_decref_4(pair->value);
      pair->value = value;
    }
    else
    {
      len = strlen(key);
      if ( len > 4294967270 )
      {
        return -1;
      }

      paira = (pair_t *)jsonp_malloc(len + 25);
      if ( !paira )
      {
        return -1;
      }

      paira->hash = hash;
      strncpy(paira->key, key, len + 1);
      paira->value = value;
      list_init(&paira->list);
      list_init(&paira->ordered_list);
      insert_to_bucket(hashtable, bucket, &paira->list);
      list_insert(&hashtable->ordered_list, &paira->ordered_list);
      ++hashtable->size;
    }

    return 0;
  }

  return -1;
}
