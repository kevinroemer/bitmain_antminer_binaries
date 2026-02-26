int __fastcall xname_cmp(_DWORD *a1, _DWORD *a2)
{
  return X509_NAME_cmp(*a1, *a2);
}
