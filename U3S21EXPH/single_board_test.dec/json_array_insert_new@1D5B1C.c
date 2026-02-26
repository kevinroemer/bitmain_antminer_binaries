int __fastcall json_array_insert_new(json_t *json, size_t index, json_t *value)
{
  json_t **v6; // r0
  json_t **v7; // r5
  json_type type; // r1
  volatile size_t v10; // r2
  unsigned int *p_refcount; // r3
  unsigned int v12; // r2
  unsigned int v13; // r2
  unsigned int *v14; // r3
  unsigned int v15; // r2
  unsigned int v16; // r2
  unsigned int *v17; // r3
  unsigned int v18; // r2
  unsigned int v19; // r2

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
      v12 = __ldrex(p_refcount);
      v13 = v12 - 1;
    }
    while ( __strex(v13, p_refcount) );

    if ( v13 )
    {
      return -1;
    }

LABEL_xBA8:
    json_delete(value);
    return -1;
  }

  if ( json[1].refcount < index )
  {
    if ( value->refcount == -1 )
    {
      return -1;
    }

    v14 = (unsigned int *)&value->refcount;
    __dmb(15u);
    do
    {
      v15 = __ldrex(v14);
      v16 = v15 - 1;
    }
    while ( __strex(v16, v14) );

    if ( v16 )
    {
      return -1;
    }

    goto LABEL_xBA8;
  }

  v6 = json_array_grow((json_array_t *)json, 1u, 0);
  v7 = v6;
  if ( !v6 )
  {
    if ( value->refcount == -1 )
    {
      return -1;
    }

    v17 = (unsigned int *)&value->refcount;
    __dmb(15u);
    do
    {
      v18 = __ldrex(v17);
      v19 = v18 - 1;
    }
    while ( __strex(v19, v17) );

    if ( v19 )
    {
      return -1;
    }

    goto LABEL_xBA8;
  }

  type = json[2].type;
  if ( (json_t **)type == v6 )
  {
    sub_4B4EC((void *)(type + 4 * (index + 1)), (const void *)(type + 4 * index), 4 * (json[1].refcount - index));
  }
  else
  {
    sub_4B2D8((void *)json[2].type, v6, 4 * index);
    sub_4B2D8((void *)(json[2].type + 4 * (index + 1)), &v7[index], 4 * (json[1].refcount - index));
    jsonp_free(v7);
  }

  v10 = json[1].refcount + 1;
  *(_DWORD *)(json[2].type + 4 * index) = value;
  json[1].refcount = v10;
  return 0;
}
