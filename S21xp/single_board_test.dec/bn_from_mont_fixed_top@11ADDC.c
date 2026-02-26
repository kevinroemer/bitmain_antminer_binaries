int __fastcall bn_from_mont_fixed_top(int *a1, int a2, _DWORD *a3, int a4)
{
  int v8; // r0
  _DWORD *v9; // r7
  int v10; // r5

  BN_CTX_start(a4);
  v8 = BN_CTX_get(a4);
  if ( v8 && (v9 = (_DWORD *)v8, BN_copy(v8, a2)) )
  {
    v10 = bn_from_montgomery_word(a1, v9, a3);
    BN_CTX_end(a4);
    return v10;
  }
  else
  {
    BN_CTX_end(a4);
    return 0;
  }
}
