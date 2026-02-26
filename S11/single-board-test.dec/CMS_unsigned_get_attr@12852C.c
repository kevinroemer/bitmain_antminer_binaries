int __fastcall CMS_unsigned_get_attr(int a1, signed int a2)
{
  return X509at_get_attr(*(_DWORD **)(a1 + 24), a2);
}
