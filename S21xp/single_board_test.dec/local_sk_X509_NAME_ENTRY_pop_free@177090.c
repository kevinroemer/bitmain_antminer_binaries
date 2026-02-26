void __fastcall local_sk_X509_NAME_ENTRY_pop_free(int a1)
{
  OPENSSL_sk_pop_free(a1, (void (__fastcall *)(int))X509_NAME_ENTRY_free);
}
