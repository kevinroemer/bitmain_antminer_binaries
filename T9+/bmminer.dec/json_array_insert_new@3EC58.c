int __fastcall json_array_insert_new(json_t *json, size_t index, json_t *value)
{
  json_t **v6; // r1
  json_t **type; // r0
  size_t v9; // r2
  size_t refcount; // r3
  size_t v11; // r3
  json_t **old_table; // [sp+4h] [bp-4h] BYREF

  if ( !value )
  {
    return -1;
  }

  if ( !json
    || json->type != JSON_ARRAY
    || json == value
    || json[1].refcount < index
    || (v6 = json_array_grow((json_array_t *)json, 1u, 0), (old_table = v6) == nullptr) )
  {
    refcount = value->refcount;
    if ( refcount != -1 )
    {
      v11 = refcount - 1;
      value->refcount = v11;
      if ( !v11 )
      {
        json_delete(value);
      }
    }

    return -1;
  }

  type = (json_t **)json[2].type;
  if ( v6 == type )
  {
    memmove(&v6[index + 1], &v6[index], 4 * (json[1].refcount - index));
  }
  else
  {
    memcpy(type, v6, 4 * index);
    memcpy((void *)(json[2].type + 4 * (index + 1)), &old_table[index], 4 * (json[1].refcount - index));
    jsonp_free((void **)&old_table);
  }

  v9 = json[1].refcount + 1;
  *(_DWORD *)(json[2].type + 4 * index) = value;
  json[1].refcount = v9;
  return 0;
}
