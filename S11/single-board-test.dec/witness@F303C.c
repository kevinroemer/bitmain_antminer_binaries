int __fastcall witness(int *a1, int *a2, int *a3, _DWORD *a4, int a5, int *a6, int a7)
{
  if ( !BN_mod_exp_mont((int)a1, a1, a4, a2, a6, a7) )
  {
    return -1;
  }

  if ( a1[1] == 1 && *(_DWORD *)*a1 == 1 && !a1[3] || !BN_cmp(a1, a3) )
  {
    return 0;
  }

  while ( --a5 )
  {
    if ( !BN_mod_mul((int)a1, (int)a1, (int)a1, a2, a6) )
    {
      return -1;
    }

    if ( a1[1] == 1 && *(_DWORD *)*a1 == 1 && !a1[3] )
    {
      break;
    }

    if ( !BN_cmp(a1, a3) )
    {
      return 0;
    }
  }

  return 1;
}
