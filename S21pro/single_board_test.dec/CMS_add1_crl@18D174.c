int __fastcall CMS_add1_crl(int *a1, int a2)
{
  int v3; // r4

  v3 = CMS_add0_crl(a1, a2);
  if ( v3 > 0 )
  {
    X509_CRL_up_ref(a2);
  }

  return v3;
}
