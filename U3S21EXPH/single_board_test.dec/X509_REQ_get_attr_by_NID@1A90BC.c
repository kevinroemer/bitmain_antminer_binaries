int __fastcall X509_REQ_get_attr_by_NID(int a1)
{
  return X509at_get_attr_by_NID(*(_DWORD *)(*(_DWORD *)a1 + 24));
}
