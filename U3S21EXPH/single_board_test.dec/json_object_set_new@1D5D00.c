int __fastcall json_object_set_new(json_t *json, const char *key, json_t *value)
{
  size_t v6; // r0
  unsigned int *p_refcount; // r3
  unsigned int v9; // r2
  unsigned int v10; // r2

  if ( key )
  {
    v6 = sub_4B2A4(key);
    if ( utf8_check_string(key, v6) )
    {
      return json_object_set_new_nocheck(json, key, value);
    }
  }

  if ( value )
  {
    if ( value->refcount != -1 )
    {
      p_refcount = (unsigned int *)&value->refcount;
      __dmb(15u);
      do
      {
        v9 = __ldrex(p_refcount);
        v10 = v9 - 1;
      }
      while ( __strex(v10, p_refcount) );

      if ( !v10 )
      {
        json_delete(value);
      }
    }
  }

  return -1;
}
