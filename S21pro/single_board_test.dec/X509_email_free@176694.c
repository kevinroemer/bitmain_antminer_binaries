void __fastcall X509_email_free(int a1)
{
  OPENSSL_sk_pop_free(a1, (void (__fastcall *)(int))str_free_0);
}
