int __fastcall X509_subject_name_hash(int a1)
{
  return X509_NAME_hash(*(_DWORD *)(a1 + 40));
}
