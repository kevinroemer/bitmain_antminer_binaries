int __fastcall OBJ_find_sigid_by_algs(_DWORD *a1, int a2, int a3)
{
  int v4; // r1
  _DWORD **v5; // r3
  int result; // r0
  _BYTE *v7; // [sp+8h] [bp-14h] BYREF
  _BYTE v8[4]; // [sp+Ch] [bp-10h] BYREF
  int v9; // [sp+10h] [bp-Ch]
  int v10; // [sp+14h] [bp-8h]

  v9 = a2;
  v10 = a3;
  v7 = v8;
  if ( sigx_app && (v4 = OPENSSL_sk_find(sigx_app, v8), v4 >= 0) )
  {
    v7 = (_BYTE *)OPENSSL_sk_value(sigx_app, v4);
    v5 = (_DWORD **)&v7;
  }
  else
  {
    result = OBJ_bsearch_((int)&v7, (int)&sigoid_srt_xref, 43, 4, (int (__fastcall *)(int, int))sigx_cmp_BSEARCH_CMP_FN);
    v5 = (_DWORD **)result;
    if ( !result )
    {
      return result;
    }
  }

  result = 1;
  if ( a1 )
  {
    *a1 = **v5;
  }

  return result;
}
