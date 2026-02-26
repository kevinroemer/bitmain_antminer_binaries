int __fastcall X509V3_EXT_CRL_add_conf(int a1, _DWORD *a2, int a3, void ***a4)
{
  _BYTE v8[16]; // [sp+4h] [bp-10h] BYREF

  CONF_set_nconf(v8, a1);
  return X509V3_EXT_CRL_add_nconf((int)v8, a2, a3, a4);
}
