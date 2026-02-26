int __fastcall EVP_PKEY_get_attr(int a1)
{
  return X509at_get_attr(*(_DWORD *)(a1 + 32));
}
