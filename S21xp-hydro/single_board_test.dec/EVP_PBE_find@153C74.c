int __fastcall EVP_PBE_find(int a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v7; // r1
  _DWORD *v8; // r0
  _DWORD v10[5]; // [sp+Ch] [bp-14h] BYREF

  if ( !a2 )
  {
    return 0;
  }

  v10[0] = a1;
  v10[1] = a2;
  if ( !pbe_algs
    || (v7 = sk_find(pbe_algs, (int)v10), v7 == -1)
    || (v8 = (_DWORD *)sk_value((_DWORD *)pbe_algs, v7)) == nullptr )
  {
    v8 = (_DWORD *)OBJ_bsearch_(
                     (int)v10,
                     (int)&builtin_pbe,
                     21,
                     20,
                     (int (__fastcall *)(int, int))pbe2_cmp_BSEARCH_CMP_FN);
    if ( !v8 )
    {
      return 0;
    }
  }

  if ( a3 )
  {
    *a3 = v8[2];
  }

  if ( a4 )
  {
    *a4 = v8[3];
  }

  if ( a5 )
  {
    *a5 = v8[4];
  }

  return 1;
}
