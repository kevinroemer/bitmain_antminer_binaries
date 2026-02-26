int __fastcall X509_REQ_get_attr(int a1)
{
  return X509at_get_attr(*(_DWORD *)(*(_DWORD *)a1 + 24));
}
