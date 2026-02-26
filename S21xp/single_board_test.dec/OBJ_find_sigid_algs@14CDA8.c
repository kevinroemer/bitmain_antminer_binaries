int __fastcall OBJ_find_sigid_algs(int a1, _DWORD *a2, _DWORD *a3)
{
  int v5; // r0
  int result; // r0
  int v7; // r3
  _DWORD v8[4]; // [sp+Ch] [bp+0h] BYREF

  v8[0] = a1;
  if ( sig_app && (v5 = OPENSSL_sk_find(sig_app, v8), (result = OPENSSL_sk_value(sig_app, v5)) != 0)
    || (result = OBJ_bsearch_((int)v8, (int)"\a", 48, 12, (int (__fastcall *)(int, int))sig_cmp_BSEARCH_CMP_FN)) != 0 )
  {
    if ( a2 )
    {
      *a2 = *(_DWORD *)(result + 4);
    }

    if ( a3 )
    {
      v7 = *(_DWORD *)(result + 8);
      *a3 = v7;
      return 1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
