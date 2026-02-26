int __cdecl json_object_set_new(json_t *json, const char *key, json_t *value)
{
  size_t v3; // r0

  if ( key )
  {
    v3 = strlen(key);
    if ( utf8_check_string(key, v3) )
    {
      return json_object_set_new_nocheck(json, key, value);
    }
  }

  json_decref_5(value);
  return -1;
}
