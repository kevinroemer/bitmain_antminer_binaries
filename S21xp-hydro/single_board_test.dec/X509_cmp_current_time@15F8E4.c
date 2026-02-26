int __fastcall X509_cmp_current_time(int *a1)
{
  return X509_cmp_time(a1, nullptr);
}
