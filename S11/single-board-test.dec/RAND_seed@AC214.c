int (__fastcall **__fastcall RAND_seed(int a1))(int)
{
  int (__fastcall **result)(int); // r0
  int default_RAND; // r0
  _DWORD *v4; // r6

  result = (int (__fastcall **)(int))default_RAND_meth;
  if ( default_RAND_meth )
  {
    goto LABEL_x20;
  }

  default_RAND = ENGINE_get_default_RAND();
  v4 = (_DWORD *)default_RAND;
  if ( !default_RAND )
  {
LABEL_x4E:
    result = (int (__fastcall **)(int))RAND_SSLeay(default_RAND);
    default_RAND_meth = (int)result;
    if ( !result )
    {
      return result;
    }

    goto LABEL_x20;
  }

  result = (int (__fastcall **)(int))ENGINE_get_RAND(default_RAND);
  default_RAND_meth = (int)result;
  if ( !result )
  {
    default_RAND = ENGINE_finish(v4);
    goto LABEL_x4E;
  }

  funct_ref = (int)v4;

LABEL_x20:
  if ( *result )
  {
    return (int (__fastcall **)(int))(*result)(a1);
  }

  return result;
}
