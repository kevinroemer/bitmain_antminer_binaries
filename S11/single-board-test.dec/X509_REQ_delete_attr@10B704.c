int __fastcall X509_REQ_delete_attr(int a1)
{
  return X509at_delete_attr(*(_DWORD *)(*(_DWORD *)a1 + 24));
}
