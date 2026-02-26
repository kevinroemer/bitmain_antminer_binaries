int __fastcall pkey_gost_mac_init(int a1)
{
  int result; // r0
  int v3; // r4

  result = (int)CRYPTO_malloc(40, (int)"gost_pmeth.c", 410);
  v3 = result;
  if ( result )
  {
    memset((void *)result, 0, 40u);
    EVP_PKEY_CTX_set_data(a1, v3);
    return 1;
  }

  return result;
}
