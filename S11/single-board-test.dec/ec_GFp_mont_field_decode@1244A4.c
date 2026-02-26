int __fastcall ec_GFp_mont_field_decode(int a1, unsigned int *a2, void **a3, int *a4)
{
  _DWORD *v4; // r4

  v4 = *(_DWORD **)(a1 + 160);
  if ( v4 )
  {
    return BN_from_montgomery(a2, a3, v4, a4);
  }

  ERR_put_error(16, 133, 111, (int)"ecp_mont.c", 290);
  return 0;
}
