bool __fastcall bn_mul_mont_fixed_top(int *a1, int a2, int a3, _DWORD *a4, int a5)
{
  _DWORD *v10; // r8
  int v11; // r4

  if ( *(_DWORD *)(a3 + 4) + *(_DWORD *)(a2 + 4) > 2 * a4[7] )
  {
    return 0;
  }

  BN_CTX_start(a5);
  v10 = (_DWORD *)BN_CTX_get(a5);
  if ( !v10 )
  {
    goto LABEL_xF60;
  }

  if ( a2 == a3 )
  {
    if ( !bn_sqr_fixed_top() )
    {
      goto LABEL_xF60;
    }
  }

  else if ( !bn_mul_fixed_top() )
  {
LABEL_xF60:
    BN_CTX_end(a5);
    return 0;
  }

  v11 = bn_from_montgomery_word(a1, v10, a4);
  BN_CTX_end(a5);
  return v11 != 0;
}
