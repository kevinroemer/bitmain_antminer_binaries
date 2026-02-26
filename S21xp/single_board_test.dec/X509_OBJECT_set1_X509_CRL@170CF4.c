int __fastcall X509_OBJECT_set1_X509_CRL(_DWORD *a1, int a2)
{
  int v4; // r1
  int v5; // r2

  if ( !a1 )
  {
    return 0;
  }

  if ( !X509_CRL_up_ref(a2) )
  {
    return 0;
  }

  if ( *a1 == 1 )
  {
    X509_free(a1[1], v4, v5);
  }

  else if ( *a1 == 2 )
  {
    X509_CRL_free(a1[1]);
  }

  *a1 = 2;
  a1[1] = a2;
  return 1;
}
