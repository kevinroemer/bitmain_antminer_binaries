bool __fastcall X509_REQ_add1_attr(_DWORD *a1)
{
  return X509at_add1_attr(*a1 + 24) != 0;
}
