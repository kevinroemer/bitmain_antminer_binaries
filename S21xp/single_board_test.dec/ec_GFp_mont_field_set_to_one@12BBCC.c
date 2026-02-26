bool __fastcall ec_GFp_mont_field_set_to_one(int a1, int a2)
{
  int v2; // r4

  v2 = *(_DWORD *)(a1 + 84);
  if ( v2 )
  {
    return BN_copy(a2, v2) != 0;
  }

  ERR_put_error(16, 209, 111, "crypto/ec/ecp_mont.c", 284);
  return 0;
}
