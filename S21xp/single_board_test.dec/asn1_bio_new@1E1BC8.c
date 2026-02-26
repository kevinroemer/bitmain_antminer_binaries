int __fastcall asn1_bio_new(int a1)
{
  int result; // r0
  _DWORD *v3; // r4
  void *v4; // r5

  result = (int)CRYPTO_zalloc((void *)64);
  v3 = (_DWORD *)result;
  if ( result )
  {
    v4 = CRYPTO_malloc((void *)20);
    v3[1] = v4;
    if ( v4 )
    {
      v3[6] = 0;
      v3[2] = 20;
      *v3 = 0;
      v3[7] = 4;
      BIO_set_data(a1, (int)v3);
      BIO_set_init(a1, 1);
      return 1;
    }
    else
    {
      ERR_put_error(13, 113, 65, (int)"crypto/asn1/bio_asn1.c", 120);
      CRYPTO_free(v3);
      return 0;
    }
  }

  return result;
}
