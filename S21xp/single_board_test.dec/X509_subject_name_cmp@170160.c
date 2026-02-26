size_t __fastcall X509_subject_name_cmp(int a1, int a2)
{
  return X509_NAME_cmp(*(_DWORD *)(a1 + 40), *(_DWORD *)(a2 + 40));
}
