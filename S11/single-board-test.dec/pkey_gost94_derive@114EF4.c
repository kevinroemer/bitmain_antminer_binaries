int __fastcall pkey_gost94_derive(int a1, int a2, _DWORD *a3)
{
  int v6; // r7
  int v7; // r0
  void **v8; // r0

  v6 = EVP_PKEY_CTX_get0_peerkey(a1);
  v7 = EVP_PKEY_CTX_get0_pkey(a1);
  *a3 = 32;
  if ( !a2 )
  {
    return 1;
  }

  v8 = (void **)gost_get0_priv_key(v7);
  return make_cp_exchange_key(v8, v6);
}
