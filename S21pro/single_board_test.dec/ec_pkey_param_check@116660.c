int __fastcall ec_pkey_param_check(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(v1 + 12) )
  {
    return EC_GROUP_check(*(_DWORD *)(v1 + 12), 0);
  }

  ERR_put_error(16, 274, 124, "crypto/ec/ec_ameth.c", 581);
  return 0;
}
