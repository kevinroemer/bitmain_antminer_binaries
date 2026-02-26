int __fastcall EVP_PKEY_delete_attr(int a1)
{
  return X509at_delete_attr(*(_DWORD *)(a1 + 28));
}
