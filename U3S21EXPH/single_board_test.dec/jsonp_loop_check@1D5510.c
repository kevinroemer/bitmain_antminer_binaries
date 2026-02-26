int __fastcall jsonp_loop_check(hashtable_t *parents, const json_t *json, char *key, size_t key_size)
{
  sub_4B58C(key, key_size, "%p");
  if ( hashtable_get(parents, key) )
  {
    return -1;
  }
  else
  {
    return hashtable_set(parents, key, &the_null_7692);
  }
}
