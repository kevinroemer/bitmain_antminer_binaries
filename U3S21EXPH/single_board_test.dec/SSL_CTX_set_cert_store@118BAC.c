int __fastcall SSL_CTX_set_cert_store(int a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 12);
  if ( result )
  {
    result = X509_STORE_free();
  }

  *(_DWORD *)(a1 + 12) = a2;
  return result;
}
