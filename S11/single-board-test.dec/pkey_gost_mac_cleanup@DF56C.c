void __fastcall pkey_gost_mac_cleanup(int a1)
{
  void *data; // r0

  data = (void *)EVP_PKEY_CTX_get_data(a1);
  CRYPTO_free(data);
}
