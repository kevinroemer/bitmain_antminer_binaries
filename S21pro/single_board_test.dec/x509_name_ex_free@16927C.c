void __fastcall x509_name_ex_free(int *a1)
{
  int v1; // r5

  if ( a1 )
  {
    v1 = *a1;
    if ( *a1 )
    {
      BUF_MEM_free(*(_DWORD *)(v1 + 8));
      OPENSSL_sk_pop_free(*(_DWORD *)v1, (void (__fastcall *)(int))X509_NAME_ENTRY_free);
      CRYPTO_free(*(void **)(v1 + 12));
      CRYPTO_free((void *)v1);
      *a1 = 0;
    }
  }
}
