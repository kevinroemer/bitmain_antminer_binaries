int __fastcall X509_subject_name_hash_old(int a1)
{
  return X509_NAME_hash_old(*(_DWORD *)(*(_DWORD *)a1 + 20));
}
