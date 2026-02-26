json_t *__fastcall json_object_get(const json_t *json, const char *key)
{
  bool v2; // zf

  v2 = json == nullptr;
  if ( json )
  {
    v2 = key == nullptr;
  }

  if ( v2 || json->type )
  {
    return nullptr;
  }
  else
  {
    return (json_t *)hashtable_get((hashtable_t *)&json[1], key);
  }
}
