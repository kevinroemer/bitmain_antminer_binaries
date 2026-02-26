int RAND_cleanup()
{
  int RAND; // r0
  void (*v1)(void); // r3
  int result; // r0
  int default_RAND; // r0
  _DWORD *v4; // r5

  RAND = default_RAND_meth;
  if ( default_RAND_meth )
  {
    goto LABEL_x1D0;
  }

  default_RAND = ENGINE_get_default_RAND();
  v4 = (_DWORD *)default_RAND;
  if ( !default_RAND )
  {
LABEL_x204:
    RAND = RAND_SSLeay(default_RAND);
    default_RAND_meth = RAND;
    if ( !RAND )
    {
      goto LABEL_x1D6;
    }

    goto LABEL_x1D0;
  }

  RAND = ENGINE_get_RAND(default_RAND);
  default_RAND_meth = RAND;
  if ( !RAND )
  {
    default_RAND = ENGINE_finish(v4);
    goto LABEL_x204;
  }

  funct_ref = (int)v4;

LABEL_x1D0:
  v1 = *(void (**)(void))(RAND + 8);
  if ( v1 )
  {
    v1();
  }

LABEL_x1D6:
  result = funct_ref;
  if ( funct_ref )
  {
    result = ENGINE_finish((_DWORD *)funct_ref);
    funct_ref = 0;
  }

  default_RAND_meth = 0;
  return result;
}
