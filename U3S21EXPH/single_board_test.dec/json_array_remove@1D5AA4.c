int __fastcall json_array_remove(json_t *json, size_t index)
{
  volatile size_t refcount; // r3
  size_t v4; // r5
  json_t *v5; // r0
  unsigned int *p_refcount; // r3
  unsigned int v7; // r2
  unsigned int v8; // r2
  volatile size_t v9; // r3
  size_t v11; // [sp+4h] [bp-4h]

  if ( !json )
  {
    return -1;
  }

  if ( json->type != JSON_ARRAY )
  {
    return -1;
  }

  refcount = json[1].refcount;
  if ( refcount <= index )
  {
    return -1;
  }

  v4 = 4 * index;
  v5 = *(json_t **)(json[2].type + 4 * index);
  if ( v5 )
  {
    if ( v5->refcount != -1 )
    {
      p_refcount = (unsigned int *)&v5->refcount;
      __dmb(15u);
      do
      {
        v7 = __ldrex(p_refcount);
        v8 = v7 - 1;
      }
      while ( __strex(v8, p_refcount) );

      if ( v8 )
      {
        refcount = json[1].refcount;
      }
      else
      {
        v11 = index;
        json_delete(v5);
        refcount = json[1].refcount;
        index = v11;
      }
    }
  }

  v9 = refcount - 1;
  if ( index < v9 )
  {
    sub_4B4EC((void *)(json[2].type + v4), (const void *)(json[2].type + 4 * (index + 1)), 4 * (v9 - index));
    v9 = json[1].refcount - 1;
  }

  json[1].refcount = v9;
  return 0;
}
