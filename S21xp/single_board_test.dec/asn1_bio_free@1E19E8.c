int __fastcall asn1_bio_free(int a1)
{
  int data; // r0
  int v3; // r4
  void (__fastcall *v4)(int, int, int, int); // r6
  void (__fastcall *v5)(int, int, int, int); // r6

  if ( !a1 )
  {
    return 0;
  }

  data = BIO_get_data(a1);
  v3 = data;
  if ( !data )
  {
    return 0;
  }

  v4 = *(void (__fastcall **)(int, int, int, int))(data + 36);
  if ( v4 )
  {
    v4(a1, data + 48, data + 52, data + 60);
  }

  v5 = *(void (__fastcall **)(int, int, int, int))(v3 + 44);
  if ( v5 )
  {
    v5(a1, v3 + 48, v3 + 52, v3 + 60);
  }

  CRYPTO_free(*(void **)(v3 + 4));
  CRYPTO_free((void *)v3);
  BIO_set_data(a1, 0);
  BIO_set_init(a1, 0);
  return 1;
}
