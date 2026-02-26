int __cdecl json_object_set_new_nocheck(json_t *json, const char *key, json_t *value)
{
  if ( !value )
  {
    return -1;
  }

  if ( key && json && json->type == JSON_OBJECT && json != value && !hashtable_set((hashtable_t *)&json[1], key, value) )
  {
    return 0;
  }

  json_decref_5(value);
  return -1;
}
