bool __fastcall ec_GFp_mont_field_set_to_one(int a1, void **a2)
{
  void **v2; // r4

  v2 = *(void ***)(a1 + 164);
  if ( v2 )
  {
    return BN_copy(a2, v2) != nullptr;
  }

  ERR_put_error(16, 209, 111, (int)"ecp_mont.c", 301);
  return 0;
}
