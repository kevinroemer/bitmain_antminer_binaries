void __fastcall X509_STORE_CTX_set0_verified_chain(int a1, int a2)
{
  OPENSSL_sk_pop_free(*(_DWORD *)(a1 + 80), (void (__fastcall *)(int))X509_free);
  *(_DWORD *)(a1 + 80) = a2;
}
