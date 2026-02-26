int RAND_cleanup()
{
  int RAND; // r0
  void (*v1)(void); // r3
  int result; // r0
  int default_RAND; // r0
  int v4; // r5

  RAND = default_RAND_meth;
  if ( default_RAND_meth )
  {
    goto LABEL_xE74;
  }

  default_RAND = ENGINE_get_default_RAND();
  v4 = default_RAND;
  if ( !default_RAND )
  {
LABEL_xEA8:
    RAND = RAND_SSLeay(default_RAND);
    default_RAND_meth = RAND;
    if ( !RAND )
    {
      goto LABEL_xE7A;
    }

    goto LABEL_xE74;
  }

  RAND = ENGINE_get_RAND(default_RAND);
  default_RAND_meth = RAND;
  if ( !RAND )
  {
    default_RAND = ENGINE_finish(v4);
    goto LABEL_xEA8;
  }

  funct_ref = v4;

LABEL_xE74:
  v1 = *(void (**)(void))(RAND + 8);
  if ( v1 )
  {
    v1();
  }

LABEL_xE7A:
  result = funct_ref;
  if ( funct_ref )
  {
    result = ENGINE_finish(funct_ref);
    funct_ref = 0;
  }

  default_RAND_meth = 0;
  return result;
}
