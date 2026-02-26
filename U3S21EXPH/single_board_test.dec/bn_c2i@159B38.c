int __fastcall bn_c2i(int *a1, unsigned __int8 *a2, int a3, int a4, int a5, int a6)
{
  int v6; // r3
  int result; // r0
  _DWORD *v9; // r0
  int v10; // [sp+0h] [bp-8h]
  unsigned __int8 *v11; // [sp+4h] [bp-4h]

  v6 = *a1;
  if ( !*a1 )
  {
    v11 = a2;
    v10 = a3;
    v9 = BN_new();
    a3 = v10;
    v6 = (int)v9;
    *a1 = (int)v9;
    a2 = v11;
  }

  if ( BN_bin2bn(a2, a3, v6) )
  {
    return 1;
  }

  result = *a1;
  if ( *a1 )
  {
    if ( (*(_DWORD *)(a6 + 20) & 1) != 0 )
    {
      BN_clear_free(result);
    }
    else
    {
      BN_free((void **)result);
    }

    *a1 = 0;
    return 0;
  }

  return result;
}
