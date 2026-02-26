int __fastcall PKCS5_pbe_set(unsigned int a1, int a2, const void *a3, size_t a4)
{
  int v8; // r0
  int v9; // r4
  int v11; // r0

  v8 = X509_ALGOR_new();
  v9 = v8;
  if ( v8 )
  {
    if ( !PKCS5_pbe_set0_algor(v8, a1, a2, a3, a4) )
    {
      v11 = v9;
      v9 = 0;
      X509_ALGOR_free(v11);
    }
  }
  else
  {
    ERR_put_error(13, 202, 65, (int)"p5_pbe.c", 134);
  }

  return v9;
}
