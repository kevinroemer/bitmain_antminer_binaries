int __fastcall json_array_clear(json_t *json)
{
  size_t refcount; // r1
  size_t i; // r4
  json_t *v4; // r0
  size_t v5; // r3

  if ( !json || json->type != JSON_ARRAY )
  {
    return -1;
  }

  refcount = json[1].refcount;
  if ( refcount )
  {
    for ( i = 0; i < refcount; ++i )
    {
      v4 = *(json_t **)(json[2].type + 4 * i);
      if ( v4 )
      {
        v5 = v4->refcount;
        if ( v5 != -1 )
        {
          v4->refcount = v5 - 1;
          if ( v5 == 1 )
          {
            json_delete(v4);
            refcount = json[1].refcount;
          }
        }
      }
    }
  }

  json[1].refcount = 0;
  return 0;
}
