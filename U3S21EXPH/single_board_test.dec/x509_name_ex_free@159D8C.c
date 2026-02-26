void __fastcall x509_name_ex_free(int *a1)
{
  int v2; // r4
  void *v3; // r0

  if ( a1 )
  {
    v2 = *a1;
    if ( *a1 )
    {
      BUF_MEM_free(*(void **)(v2 + 8));
      sk_pop_free(*(int **)v2, (void (__fastcall *)(int))X509_NAME_ENTRY_free);
      v3 = *(void **)(v2 + 12);
      if ( v3 )
      {
        CRYPTO_free(v3);
      }

      CRYPTO_free((void *)v2);
      *a1 = 0;
    }
  }
}
