int __fastcall X509V3_EXT_CRL_add_conf(int a1, int a2, int a3, _DWORD *a4)
{
  int **v7; // r3
  _BYTE v9[12]; // [sp+4h] [bp-Ch] BYREF

  CONF_set_nconf(v9, a1);
  if ( a4 )
  {
    v7 = (int **)(*a4 + 24);
  }
  else
  {
    v7 = nullptr;
  }

  return X509V3_EXT_add_nconf_sk((int)v9, a2, a3, v7);
}
