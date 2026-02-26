bool __fastcall ec_GFp_mont_field_sqr(int a1, int *a2, int a3, int a4)
{
  _DWORD *v4; // r4

  v4 = *(_DWORD **)(a1 + 80);
  if ( v4 )
  {
    return BN_mod_mul_montgomery(a2, a3, a3, v4, a4);
  }

  ERR_put_error(16, 132, 111, "crypto/ec/ecp_mont.c", 203);
  return 0;
}
