int __fastcall json_array_clear(json_t *json)
{
  volatile size_t refcount; // r1
  volatile size_t i; // r4
  json_t *v4; // r0
  unsigned int *p_refcount; // r3
  unsigned int v6; // r2
  unsigned int v7; // r2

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
      p_refcount = (unsigned int *)&v4->refcount;
      if ( v4 )
      {
        if ( v4->refcount != -1 )
        {
          __dmb(15u);
          do
          {
            v6 = __ldrex(p_refcount);
            v7 = v6 - 1;
          }
          while ( __strex(v7, p_refcount) );

          if ( !v7 )
          {
            json_delete(v4);
          }

          refcount = json[1].refcount;
        }
      }
    }
  }

  json[1].refcount = 0;
  return 0;
}
