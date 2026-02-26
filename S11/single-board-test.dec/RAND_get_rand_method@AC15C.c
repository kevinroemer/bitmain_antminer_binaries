int RAND_get_rand_method()
{
  int result; // r0
  int default_RAND; // r0
  _DWORD *v2; // r5

  result = default_RAND_meth;
  if ( !default_RAND_meth )
  {
    default_RAND = ENGINE_get_default_RAND();
    v2 = (_DWORD *)default_RAND;
    if ( default_RAND )
    {
      result = ENGINE_get_RAND(default_RAND);
      default_RAND_meth = result;
      if ( result )
      {
        funct_ref = (int)v2;
        return result;
      }

      default_RAND = ENGINE_finish(v2);
    }

    result = RAND_SSLeay(default_RAND);
    default_RAND_meth = result;
  }

  return result;
}
