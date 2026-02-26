int __fastcall tls1_free(int a1)
{
  void *v2; // r0

  v2 = *(void **)(a1 + 348);
  if ( v2 )
  {
    CRYPTO_free(v2);
  }

  return ssl3_free(a1);
}
