int __fastcall X509_REQ_get_attr_count(int a1)
{
  return X509at_get_attr_count(*(_DWORD *)(*(_DWORD *)a1 + 24));
}
