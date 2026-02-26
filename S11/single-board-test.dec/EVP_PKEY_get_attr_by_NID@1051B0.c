int __fastcall EVP_PKEY_get_attr_by_NID(int a1)
{
  return X509at_get_attr_by_NID(*(_DWORD *)(a1 + 28));
}
