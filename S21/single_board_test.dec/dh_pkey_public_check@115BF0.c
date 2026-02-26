int __fastcall dh_pkey_public_check(int a1)
{
  int v1; // r0
  int v2; // r1

  v1 = *(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(v1 + 20) )
  {
    v2 = *(_DWORD *)(v1 + 20);
    return DH_check_pub_key_ex();
  }
  else
  {
    ERR_put_error(5, 124, 125, "crypto/dh/dh_ameth.c", 517);
    return 0;
  }
}
