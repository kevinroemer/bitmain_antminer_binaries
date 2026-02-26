int __fastcall RAND_pseudo_bytes(int a1)
{
  int RAND; // r0
  int (__fastcall *v3)(int); // r3
  int default_RAND; // r0
  _DWORD *v6; // r6

  RAND = default_RAND_meth;
  if ( !default_RAND_meth )
  {
    default_RAND = ENGINE_get_default_RAND();
    v6 = (_DWORD *)default_RAND;
    if ( default_RAND )
    {
      RAND = ENGINE_get_RAND(default_RAND);
      default_RAND_meth = RAND;
      if ( RAND )
      {
        funct_ref = (int)v6;
        goto LABEL_x24;
      }

      default_RAND = ENGINE_finish(v6);
    }

    RAND = RAND_SSLeay(default_RAND);
    default_RAND_meth = RAND;
    if ( !RAND )
    {
      return -1;
    }
  }

LABEL_x24:
  v3 = *(int (__fastcall **)(int))(RAND + 16);
  if ( v3 )
  {
    return v3(a1);
  }

  return -1;
}
