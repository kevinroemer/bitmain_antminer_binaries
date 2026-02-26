int __fastcall json_array_append_new(json_t *json, json_t *value)
{
  size_t refcount; // r3
  size_t v6; // r3
  size_t v7; // r3

  if ( value )
  {
    if ( json && json->type == JSON_ARRAY && json != value && json_array_grow((json_array_t *)json, 1u, json->type) )
    {
      refcount = json[1].refcount;
      *(_DWORD *)(json[2].type + 4 * refcount) = value;
      json[1].refcount = refcount + 1;
      return 0;
    }

    v6 = value->refcount;
    if ( v6 != -1 )
    {
      v7 = v6 - 1;
      value->refcount = v7;
      if ( !v7 )
      {
        json_delete(value);
      }
    }
  }

  return -1;
}
