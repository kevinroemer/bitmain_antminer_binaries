int __fastcall json_array_append_new(json_t *json, json_t *value)
{
  volatile size_t refcount; // r3
  unsigned int *p_refcount; // r3
  unsigned int v7; // r2
  unsigned int v8; // r2
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int v11; // r2

  if ( !value )
  {
    return -1;
  }

  if ( !json || json->type != JSON_ARRAY || json == value )
  {
    if ( value->refcount == -1 )
    {
      return -1;
    }

    p_refcount = (unsigned int *)&value->refcount;
    __dmb(15u);
    do
    {
      v7 = __ldrex(p_refcount);
      v8 = v7 - 1;
    }
    while ( __strex(v8, p_refcount) );

    if ( v8 )
    {
      return -1;
    }

    goto LABEL_x5FE4;
  }

  if ( json_array_grow((json_array_t *)json, 1u, json->type) )
  {
    refcount = json[1].refcount;
    *(_DWORD *)(json[2].type + 4 * refcount) = value;
    json[1].refcount = refcount + 1;
    return 0;
  }

  if ( value->refcount != -1 )
  {
    v9 = (unsigned int *)&value->refcount;
    __dmb(15u);
    do
    {
      v10 = __ldrex(v9);
      v11 = v10 - 1;
    }
    while ( __strex(v11, v9) );

    if ( !v11 )
    {
LABEL_x5FE4:
      json_delete(value);
    }
  }

  return -1;
}
