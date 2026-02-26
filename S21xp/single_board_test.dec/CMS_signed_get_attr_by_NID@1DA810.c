int __fastcall CMS_signed_get_attr_by_NID(int a1, unsigned int a2, int a3)
{
  return X509at_get_attr_by_NID(*(_DWORD **)(a1 + 12), a2, a3);
}
