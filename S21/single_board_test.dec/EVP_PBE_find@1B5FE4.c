int __fastcall EVP_PBE_find(int a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v7; // r0
  int result; // r0
  int v9; // r3
  _DWORD v10[5]; // [sp+Ch] [bp-14h] BYREF

  if ( !a2 )
  {
    return 0;
  }

  v10[0] = a1;
  v10[1] = a2;
  if ( pbe_algs && (v7 = OPENSSL_sk_find(pbe_algs, (int)v10), (result = OPENSSL_sk_value((_DWORD *)pbe_algs, v7)) != 0)
    || (result = OBJ_bsearch_(
                   (int)v10,
                   (int)&builtin_pbe,
                   29,
                   20,
                   (int (__fastcall *)(int, int))pbe2_cmp_BSEARCH_CMP_FN)) != 0 )
  {
    if ( a3 )
    {
      *a3 = *(_DWORD *)(result + 8);
    }

    if ( a4 )
    {
      *a4 = *(_DWORD *)(result + 12);
    }

    if ( a5 )
    {
      v9 = *(_DWORD *)(result + 16);
      *a5 = v9;
      return 1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
