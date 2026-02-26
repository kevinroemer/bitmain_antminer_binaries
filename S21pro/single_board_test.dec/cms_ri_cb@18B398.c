int __fastcall cms_ri_cb(int a1, int **a2)
{
  int *v3; // r2
  int v4; // r3
  int *v5; // r4

  if ( a1 == 2 )
  {
    v3 = *a2;
    v4 = **a2;
    if ( v4 )
    {
      if ( v4 == 2 || v4 == 3 )
      {
        CRYPTO_clear_free(*(void **)(v3[1] + 16), *(_DWORD *)(v3[1] + 20), (size_t)"crypto/cms/cms_asn1.c");
      }
    }
    else
    {
      v5 = (int *)v3[1];
      EVP_PKEY_free(v5[5]);
      X509_free(v5[4]);
      EVP_PKEY_CTX_free(v5[6]);
    }
  }

  return 1;
}
