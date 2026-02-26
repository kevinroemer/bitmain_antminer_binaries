int __fastcall json_object_del(json_t *json, const char *key)
{
  bool v2; // zf

  v2 = json == nullptr;
  if ( json )
  {
    v2 = key == nullptr;
  }

  if ( v2 || json->type )
  {
    return -1;
  }
  else
  {
    return hashtable_del((hashtable_t *)&json[1], key);
  }
}
