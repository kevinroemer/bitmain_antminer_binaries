int __fastcall init_certificate_authorities(int a1)
{
  OPENSSL_sk_pop_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 548), X509_NAME_free);
  *(_DWORD *)(*(_DWORD *)(a1 + 124) + 548) = 0;
  return 1;
}
