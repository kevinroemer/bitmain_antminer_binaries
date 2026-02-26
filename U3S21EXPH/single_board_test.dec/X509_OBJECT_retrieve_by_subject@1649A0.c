int __fastcall X509_OBJECT_retrieve_by_subject(_DWORD *a1, int a2, int a3)
{
  unsigned int v4; // r1

  v4 = x509_object_idx_cnt(a1, a2, a3, nullptr);
  if ( v4 == -1 )
  {
    return 0;
  }
  else
  {
    return sk_value(a1, v4);
  }
}
