bool __fastcall X509_REQ_add1_attr_by_txt(_DWORD *a1)
{
  return X509at_add1_attr_by_txt(*a1 + 24) != 0;
}
