int __fastcall SSL_CTX_set0_CA_list(int a1, int a2)
{
  int result; // r0

  result = OPENSSL_sk_pop_free(*(_DWORD *)(a1 + 164), X509_NAME_free);
  *(_DWORD *)(a1 + 164) = a2;
  return result;
}
