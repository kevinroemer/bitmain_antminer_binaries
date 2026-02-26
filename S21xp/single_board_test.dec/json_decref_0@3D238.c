void __cdecl json_decref_0(json_t *json)
{
  unsigned int *p_refcount; // r3
  unsigned int v2; // r2
  unsigned int v3; // r2

  if ( json )
  {
    if ( json->refcount != -1 )
    {
      p_refcount = (unsigned int *)&json->refcount;
      __dmb(15u);
      do
      {
        v2 = __ldrex(p_refcount);
        v3 = v2 - 1;
      }
      while ( __strex(v3, p_refcount) );

      if ( !v3 )
      {
        json_delete(json);
      }
    }
  }
}
