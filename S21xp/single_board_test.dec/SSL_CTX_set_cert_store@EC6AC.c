int __fastcall SSL_CTX_set_cert_store(int a1, int a2)
{
  int result; // r0

  result = X509_STORE_free(*(_DWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}
