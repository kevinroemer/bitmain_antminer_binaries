int __fastcall json_array_set_new(json_t *json, size_t index, json_t *value)
{
  json_type type; // r3
  size_t v5; // r5
  json_t *v6; // r0
  json_t **v7; // r3
  unsigned int *v8; // r3
  unsigned int v9; // r1
  unsigned int v10; // r1
  unsigned int *p_refcount; // r3
  unsigned int v13; // r1
  unsigned int v14; // r1
  unsigned int *v15; // r3
  unsigned int v16; // r1
  unsigned int v17; // r1
  json_t *v18; // [sp+4h] [bp-4h]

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
      v13 = __ldrex(p_refcount);
      v14 = v13 - 1;
    }
    while ( __strex(v14, p_refcount) );

    if ( v14 )
    {
      return -1;
    }

LABEL_x2044:
    json_delete(value);
    return -1;
  }

  if ( json[1].refcount <= index )
  {
    if ( value->refcount == -1 )
    {
      return -1;
    }

    v15 = (unsigned int *)&value->refcount;
    __dmb(15u);
    do
    {
      v16 = __ldrex(v15);
      v17 = v16 - 1;
    }
    while ( __strex(v17, v15) );

    if ( v17 )
    {
      return -1;
    }

    goto LABEL_x2044;
  }

  type = json[2].type;
  v5 = 4 * index;
  v6 = *(json_t **)(type + 4 * index);
  v7 = (json_t **)(type + 4 * index);
  if ( v6 )
  {
    if ( v6->refcount != -1 )
    {
      v8 = (unsigned int *)&v6->refcount;
      __dmb(15u);
      do
      {
        v9 = __ldrex(v8);
        v10 = v9 - 1;
      }
      while ( __strex(v10, v8) );

      if ( !v10 )
      {
        v18 = value;
        json_delete(v6);
        value = v18;
      }

      v7 = (json_t **)(json[2].type + v5);
    }
  }

  *v7 = value;
  return 0;
}
