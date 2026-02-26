json_t_0 *__cdecl json_incref_0(json_t_0 *json)
{
  unsigned int *p_refcount; // r3
  unsigned int v2; // r2

  if ( json )
  {
    if ( json->refcount != -1 )
    {
      p_refcount = (unsigned int *)&json->refcount;
      do
      {
        v2 = __ldrex(p_refcount);
      }
      while ( __strex(v2 + 1, p_refcount) );

      __dmb(11u);
    }
  }

  return json;
}
