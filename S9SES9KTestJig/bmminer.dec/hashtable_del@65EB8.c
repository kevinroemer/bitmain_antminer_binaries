int __cdecl hashtable_del(hashtable_t *hashtable, const char *key)
{
  size_t v2; // r0
  uint32_t hash; // [sp+Ch] [bp+Ch]

  v2 = strlen(key);
  hash = hashlittle(key, v2, hashtable_seed);
  return hashtable_do_del(hashtable, key, hash);
}
