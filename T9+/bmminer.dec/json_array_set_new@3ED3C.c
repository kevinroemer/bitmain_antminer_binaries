int __fastcall json_array_set_new(json_t *json, size_t index, json_t *value)
{
  json_type type; // r3
  size_t v6; // r6
  json_t *v7; // r0
  json_t **v8; // r3
  size_t v9; // r2
  size_t v10; // r2
  size_t refcount; // r3
  size_t v13; // r3

  if ( !value )
  {
    return -1;
  }

  if ( !json || json->type != JSON_ARRAY || json == value || json[1].refcount <= index )
  {
    refcount = value->refcount;
    if ( refcount != -1 )
    {
      v13 = refcount - 1;
      value->refcount = v13;
      if ( !v13 )
      {
        json_delete(value);
      }
    }

    return -1;
  }

  type = json[2].type;
  v6 = 4 * index;
  v7 = *(json_t **)(type + 4 * index);
  v8 = (json_t **)(type + 4 * index);
  if ( v7 )
  {
    v9 = v7->refcount;
    if ( v9 != -1 )
    {
      v10 = v9 - 1;
      v7->refcount = v10;
      if ( !v10 )
      {
        json_delete(v7);
        v8 = (json_t **)(json[2].type + v6);
      }
    }
  }

  *v8 = value;
  return 0;
}
