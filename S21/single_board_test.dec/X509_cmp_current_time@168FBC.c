int __fastcall X509_cmp_current_time(_DWORD *a1)
{
  return X509_cmp_time(a1, nullptr);
}
