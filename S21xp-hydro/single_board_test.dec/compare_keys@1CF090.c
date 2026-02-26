int __fastcall compare_keys(const void *key1, const void *key2)
{
  return j_strcmp(*(const char **)key1, *(const char **)key2);
}
