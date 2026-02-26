int __fastcall ec_pkey_check(int a1)
{
  int v1; // r0

  v1 = *(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(v1 + 20) )
  {
    return EC_KEY_check_key(v1);
  }

  ERR_put_error(16, 273, 125, "crypto/ec/ec_ameth.c", 552);
  return 0;
}
