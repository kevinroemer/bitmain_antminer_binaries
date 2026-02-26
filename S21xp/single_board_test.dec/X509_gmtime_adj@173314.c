int __fastcall X509_gmtime_adj(int a1, int a2)
{
  return X509_time_adj(a1, a2, nullptr);
}
