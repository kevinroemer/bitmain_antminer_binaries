int __fastcall ec_bits(int a1)
{
  void **v2; // r4
  int v3; // r0
  int v4; // r5

  v2 = (void **)BN_new();
  if ( v2 && (v3 = EC_KEY_get0_group(*(_DWORD *)(a1 + 20)), EC_GROUP_get_order(v3, (int)v2)) )
  {
    v4 = BN_num_bits(v2);
    BN_free(v2);
    return v4;
  }
  else
  {
    ERR_clear_error();
    return 0;
  }
}
