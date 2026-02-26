char ***__fastcall X509V3_EXT_conf_nid(int a1, int a2, unsigned int a3, char *a4)
{
  _BYTE v8[16]; // [sp+4h] [bp-10h] BYREF

  CONF_set_nconf(v8, a1);
  return X509V3_EXT_nconf_nid((int)v8, a2, a3, a4);
}
