int __fastcall X509_time_adj(int a1, int a2, time_t *a3)
{
  return X509_time_adj_ex(a1, 0, a2, a3);
}
