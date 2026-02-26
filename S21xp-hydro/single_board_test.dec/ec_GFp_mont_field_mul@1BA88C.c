bool __fastcall ec_GFp_mont_field_mul(int a1, unsigned int *a2, unsigned int **a3, int a4, int *a5)
{
  _DWORD *v5; // r4

  v5 = *(_DWORD **)(a1 + 160);
  if ( v5 )
  {
    return BN_mod_mul_montgomery(a2, a3, a4, v5, a5);
  }

  ERR_put_error(16, 131, 111, (int)"ecp_mont.c", 257);
  return 0;
}
