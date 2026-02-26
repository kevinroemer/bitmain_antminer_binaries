int __fastcall json_object_set_new_nocheck(json_t *json, const char *key, json_t *value)
{
  bool v4; // zf
  size_t v5; // r2
  int result; // r0
  size_t refcount; // r3
  size_t v8; // r3

  if ( !value )
  {
    return -1;
  }

  v4 = json == nullptr;
  if ( json )
  {
    v4 = key == nullptr;
  }

  if ( v4
    || json->type
    || json == value
    || (v5 = json[3].refcount,
        json[3].refcount = v5 + 1,
        (result = hashtable_set((hashtable_t *)&json[1], key, v5, value)) != 0) )
  {
    refcount = value->refcount;
    if ( refcount != -1 )
    {
      v8 = refcount - 1;
      value->refcount = v8;
      if ( !v8 )
      {
        json_delete(value);
      }
    }

    return -1;
  }

  return result;
}
