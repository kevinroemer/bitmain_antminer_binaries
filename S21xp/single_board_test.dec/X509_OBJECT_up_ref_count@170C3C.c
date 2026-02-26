int __fastcall X509_OBJECT_up_ref_count(_DWORD *a1)
{
  if ( *a1 == 1 )
  {
    return X509_up_ref(a1[1]);
  }

  if ( *a1 == 2 )
  {
    return X509_CRL_up_ref(a1[1]);
  }

  return 1;
}
