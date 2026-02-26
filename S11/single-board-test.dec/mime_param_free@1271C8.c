void __fastcall mime_param_free(void **ptr)
{
  void *v2; // r0
  void *v3; // r0

  v2 = *ptr;
  if ( v2 )
  {
    CRYPTO_free(v2);
  }

  v3 = ptr[1];
  if ( v3 )
  {
    CRYPTO_free(v3);
  }

  CRYPTO_free(ptr);
}
