int __fastcall cmac_key_free(int a1)
{
  int v1; // r0

  v1 = EVP_PKEY_get0(a1);
  return CMAC_CTX_free(v1);
}
