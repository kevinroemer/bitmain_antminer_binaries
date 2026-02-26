int __fastcall json_array_extend(json_t *json, json_t *other_json)
{
  volatile size_t refcount; // r2
  volatile size_t v5; // r3
  _DWORD *i; // r1
  int v7; // r4
  unsigned int *v8; // r5
  unsigned int v9; // r1

  if ( !json
    || json->type != JSON_ARRAY
    || !other_json
    || other_json->type != JSON_ARRAY
    || !json_array_grow((json_array_t *)json, other_json[1].refcount, 1) )
  {
    return -1;
  }

  refcount = other_json[1].refcount;
  v5 = 0;
  for ( i = (_DWORD *)other_json[2].type; refcount > v5; ++v5 )
  {
    v7 = i[v5];
    v8 = (unsigned int *)(v7 + 4);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 4) != -1 )
      {
        do
        {
          v9 = __ldrex(v8);
        }
        while ( __strex(v9 + 1, v8) );

        __dmb(15u);
        i = (_DWORD *)other_json[2].type;
        refcount = other_json[1].refcount;
      }
    }
  }

  sub_4B2D8((void *)(json[2].type + 4 * json[1].refcount), i, 4 * refcount);
  json[1].refcount += other_json[1].refcount;
  return 0;
}
