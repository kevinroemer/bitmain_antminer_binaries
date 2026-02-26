int __fastcall X509_OBJECT_retrieve_by_subject(_DWORD *a1, int a2, int a3)
{
  unsigned int v4; // r0

  v4 = X509_OBJECT_idx_by_subject((int)a1, a2, a3);
  if ( v4 == -1 )
  {
    return 0;
  }
  else
  {
    return OPENSSL_sk_value(a1, v4);
  }
}
