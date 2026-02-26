int __fastcall X509_OBJECT_idx_by_subject(int a1, int a2, int a3)
{
  return x509_object_idx_cnt(a1, a2, a3, nullptr);
}
