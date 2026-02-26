int __fastcall RAND_set_rand_engine(_DWORD *a1)
{
  int result; // r0
  int RAND; // r6

  if ( a1 )
  {
    result = ENGINE_init(a1);
    if ( !result )
    {
      return result;
    }

    RAND = ENGINE_get_RAND((int)a1);
    if ( !RAND )
    {
      ENGINE_finish(a1);
      return 0;
    }
  }
  else
  {
    RAND = 0;
  }

  if ( funct_ref )
  {
    ENGINE_finish((_DWORD *)funct_ref);
  }

  default_RAND_meth = RAND;
  funct_ref = (int)a1;
  return 1;
}
