int __fastcall X509V3_EXT_CRL_add_nconf(int a1, int a2, int a3, int **a4)
{
  if ( a4 )
  {
    a4 = (int **)(*a4 + 6);
  }

  return X509V3_EXT_add_nconf_sk(a1, a2, a3, a4);
}
