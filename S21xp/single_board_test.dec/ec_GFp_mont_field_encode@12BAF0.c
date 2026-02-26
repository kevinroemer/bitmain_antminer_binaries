int __fastcall ec_GFp_mont_field_encode(int a1, int a2, int a3, int a4)
{
  int v4; // r4

  v4 = *(_DWORD *)(a1 + 80);
  if ( v4 )
  {
    return BN_to_montgomery(a2, a3, v4, a4);
  }

  ERR_put_error(16, 134, 111, "crypto/ec/ecp_mont.c", 262);
  return 0;
}
