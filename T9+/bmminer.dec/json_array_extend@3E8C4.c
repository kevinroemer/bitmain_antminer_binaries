int __fastcall json_array_extend(json_t *json, json_t *other_json)
{
  size_t refcount; // r2
  char *type; // r1
  char *v6; // r4
  int v7; // r3
  int v8; // t1

  if ( !json
    || json->type != JSON_ARRAY
    || !other_json
    || other_json->type != JSON_ARRAY
    || !json_array_grow((json_array_t *)json, other_json[1].refcount, 1) )
  {
    return -1;
  }

  refcount = other_json[1].refcount;
  type = (char *)other_json[2].type;
  if ( refcount )
  {
    refcount *= 4;
    v6 = (char *)other_json[2].type;
    do
    {
      v8 = *(_DWORD *)v6;
      v6 += 4;
      v7 = v8;
      if ( v8 )
      {
        if ( *(_DWORD *)(v7 + 4) != -1 )
        {
          ++*(_DWORD *)(v7 + 4);
        }
      }
    }
    while ( v6 != &type[refcount] );
  }

  memcpy((void *)(json[2].type + 4 * json[1].refcount), type, refcount);
  json[1].refcount += other_json[1].refcount;
  return 0;
}
