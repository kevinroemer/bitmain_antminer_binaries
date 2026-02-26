int __fastcall X509V3_EXT_CRL_add_nconf(int a1, _DWORD *a2, int a3, void ***a4)
{
  if ( a4 )
  {
    a4 += 7;
  }

  return X509V3_EXT_add_nconf_sk(a1, a2, a3, a4);
}
