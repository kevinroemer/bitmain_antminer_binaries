int __fastcall BIO_meth_free(int result)
{
  int v1; // r4

  if ( result )
  {
    v1 = result;
    CRYPTO_free(*(_DWORD *)(result + 4), "crypto/bio/bio_meth.c", 53);
    return CRYPTO_free(v1, "crypto/bio/bio_meth.c", 54);
  }

  return result;
}
