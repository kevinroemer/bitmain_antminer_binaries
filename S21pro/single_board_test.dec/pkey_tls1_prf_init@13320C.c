int __fastcall pkey_tls1_prf_init(int a1)
{
  int v2; // r4

  v2 = CRYPTO_zalloc(1040, "crypto/kdf/tls1_prf.c", 40);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 20) = v2;
    return 1;
  }
  else
  {
    ERR_put_error(52, 110, 65, (int)"crypto/kdf/tls1_prf.c", 41);
    return 0;
  }
}
