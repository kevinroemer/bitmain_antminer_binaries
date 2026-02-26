int __fastcall X509V3_EXT_REQ_add_conf(int a1, int a2, int a3, int *a4)
{
  int v7; // r4
  void *ptr; // [sp+0h] [bp-10h] BYREF
  _BYTE v10[12]; // [sp+4h] [bp-Ch] BYREF

  CONF_set_nconf(v10, a1);
  ptr = nullptr;
  if ( !a4 )
  {
    return X509V3_EXT_add_nconf_sk((int)v10, a2, a3, nullptr);
  }

  v7 = X509V3_EXT_add_nconf_sk((int)v10, a2, a3, (int **)&ptr);
  if ( v7 )
  {
    v7 = X509_REQ_add_extensions(a4, (signed int *)ptr);
    sk_pop_free((int *)ptr, (void (__fastcall *)(int))X509_EXTENSION_free);
  }

  return v7;
}
