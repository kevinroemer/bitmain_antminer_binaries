void __fastcall mime_hdr_free(void **ptr)
{
  void *v2; // r0
  void *v3; // r0
  int *v4; // r0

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

  v4 = (int *)ptr[2];
  if ( v4 )
  {
    sk_pop_free(v4, (void (__fastcall *)(int))mime_param_free);
  }

  CRYPTO_free(ptr);
}
