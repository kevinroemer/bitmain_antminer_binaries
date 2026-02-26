int __fastcall CMS_signed_get_attr_count(int a1)
{
  return X509at_get_attr_count(*(_DWORD *)(a1 + 12));
}
