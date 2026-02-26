int __fastcall RAND_add(int a1)
{
  int result; // r0
  int (__fastcall *v3)(int); // r3
  int default_RAND; // r0
  int v5; // r6

  result = default_RAND_meth;
  if ( default_RAND_meth )
  {
    goto LABEL_xA5C;
  }

  default_RAND = ENGINE_get_default_RAND();
  v5 = default_RAND;
  if ( !default_RAND )
  {
LABEL_xA92:
    result = RAND_SSLeay(default_RAND);
    default_RAND_meth = result;
    if ( !result )
    {
      return result;
    }

    goto LABEL_xA5C;
  }

  result = ENGINE_get_RAND(default_RAND);
  default_RAND_meth = result;
  if ( !result )
  {
    default_RAND = ENGINE_finish(v5);
    goto LABEL_xA92;
  }

  funct_ref = v5;

LABEL_xA5C:
  v3 = *(int (__fastcall **)(int))(result + 12);
  if ( v3 )
  {
    return v3(a1);
  }

  return result;
}
