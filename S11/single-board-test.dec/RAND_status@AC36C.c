int RAND_status()
{
  int RAND; // r0
  int (*v1)(void); // r3
  int default_RAND; // r0
  _DWORD *v4; // r5

  RAND = default_RAND_meth;
  if ( !default_RAND_meth )
  {
    default_RAND = ENGINE_get_default_RAND();
    v4 = (_DWORD *)default_RAND;
    if ( default_RAND )
    {
      RAND = ENGINE_get_RAND(default_RAND);
      default_RAND_meth = RAND;
      if ( RAND )
      {
        funct_ref = (int)v4;
        goto LABEL_x374;
      }

      default_RAND = ENGINE_finish(v4);
    }

    RAND = RAND_SSLeay(default_RAND);
    default_RAND_meth = RAND;
    if ( !RAND )
    {
      return 0;
    }
  }

LABEL_x374:
  v1 = *(int (**)(void))(RAND + 20);
  if ( v1 )
  {
    return v1();
  }

  return 0;
}
