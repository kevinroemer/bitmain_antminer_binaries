void *__fastcall json_object_iter_at(json_t *json, const char *key)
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
    return hashtable_iter_at((hashtable_t *)&json[1], key);
  }
}
