int __fastcall EVP_PKEY_CTX_free(int result)
{
  int *v1; // r4
  void (*v2)(void); // r3

  if ( result )
  {
    v1 = (int *)result;
    if ( *(_DWORD *)result )
    {
      v2 = *(void (**)(void))(*(_DWORD *)result + 16);
      if ( v2 )
      {
        v2();
      }
    }

    EVP_PKEY_free(v1[2]);
    EVP_PKEY_free(v1[3]);
    ENGINE_finish(v1[1]);
    return CRYPTO_free(v1, "crypto/evp/pmeth_lib.c", 363);
  }

  return result;
}
