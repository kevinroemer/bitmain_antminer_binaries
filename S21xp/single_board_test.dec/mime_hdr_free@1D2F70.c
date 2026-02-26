void __fastcall mime_hdr_free(int a1)
{
  int v2; // r0

  if ( a1 )
  {
    CRYPTO_free(*(void **)a1);
    CRYPTO_free(*(void **)(a1 + 4));
    v2 = *(_DWORD *)(a1 + 8);
    if ( v2 )
    {
      OPENSSL_sk_pop_free(v2, (void (__fastcall *)(int))mime_param_free);
    }

    CRYPTO_free((void *)a1);
  }
}
