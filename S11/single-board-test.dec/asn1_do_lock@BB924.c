int __fastcall asn1_do_lock(int *a1, int a2, unsigned __int8 *a3)
{
  int v3; // r3
  bool v4; // zf
  _DWORD *v6; // r3
  int v7; // r5
  int v8; // r2
  _DWORD *v9; // r0

  v3 = *a3;
  v4 = v3 == 6;
  if ( v3 != 6 )
  {
    v4 = v3 == 1;
  }

  if ( !v4 )
  {
    return 0;
  }

  v6 = *((_DWORD **)a3 + 4);
  if ( !v6 )
  {
    return 0;
  }

  if ( (v6[1] & 1) == 0 )
  {
    return 0;
  }

  v7 = *a1;
  v8 = v6[2];
  v9 = (_DWORD *)(*a1 + v8);
  if ( a2 )
  {
    return CRYPTO_add_lock(v9, a2, v6[3], (int)"tasn_utl.c", 118);
  }

  *(_DWORD *)(v7 + v8) = 1;
  return 1;
}
