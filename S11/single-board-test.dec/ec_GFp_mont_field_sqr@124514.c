bool __fastcall ec_GFp_mont_field_sqr(int a1, unsigned int *a2, unsigned int **a3, int *a4)
{
  _DWORD *v4; // r4

  v4 = *(_DWORD **)(a1 + 160);
  if ( v4 )
  {
    return BN_mod_mul_montgomery(a2, a3, (int)a3, v4, a4);
  }

  ERR_put_error(16, 132, 111, (int)"ecp_mont.c", 268);
  return 0;
}
