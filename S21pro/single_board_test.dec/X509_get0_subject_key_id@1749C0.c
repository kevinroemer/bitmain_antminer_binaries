int __fastcall X509_get0_subject_key_id(int a1)
{
  if ( X509_check_purpose(a1, -1, -1) == 1 )
  {
    return *(_DWORD *)(a1 + 144);
  }
  else
  {
    return 0;
  }
}
