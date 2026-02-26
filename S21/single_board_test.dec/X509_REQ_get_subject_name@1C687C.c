int __fastcall X509_REQ_get_subject_name(int a1)
{
  return *(_DWORD *)(a1 + 16);
}
