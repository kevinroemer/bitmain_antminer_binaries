bool __fastcall X509_REQ_add1_attr_by_NID(_DWORD *a1)
{
  return X509at_add1_attr_by_NID(*a1 + 24) != 0;
}
