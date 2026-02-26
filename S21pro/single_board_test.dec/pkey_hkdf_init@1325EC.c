int __fastcall pkey_hkdf_init(int a1)
{
  int v2; // r4

  v2 = CRYPTO_zalloc(1052, "crypto/kdf/hkdf.c", 51);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 20) = v2;
    return 1;
  }
  else
  {
    ERR_put_error(52, 108, 65, (int)"crypto/kdf/hkdf.c", 52);
    return 0;
  }
}
