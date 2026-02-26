int __fastcall json_object_iter_set_new(json_t *json, void *iter, json_t *value)
{
  bool v3; // zf

  if ( !json )
  {
    return -1;
  }

  if ( json->type )
  {
    return -1;
  }

  v3 = iter == nullptr;
  if ( iter )
  {
    v3 = value == nullptr;
  }

  if ( v3 )
  {
    return -1;
  }

  hashtable_iter_set(iter, value);
  return 0;
}
