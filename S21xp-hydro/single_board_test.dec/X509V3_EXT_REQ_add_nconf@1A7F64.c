int __fastcall X509V3_EXT_REQ_add_nconf(int a1, int a2, int a3, int *a4)
{
  int v5; // r4
  void *ptr; // [sp+4h] [bp-8h] BYREF

  ptr = nullptr;
  if ( !a4 )
  {
    return X509V3_EXT_add_nconf_sk(a1, a2, a3, nullptr);
  }

  v5 = X509V3_EXT_add_nconf_sk(a1, a2, a3, (int **)&ptr);
  if ( v5 )
  {
    v5 = X509_REQ_add_extensions(a4, (signed int *)ptr);
    sk_pop_free((int *)ptr, (void (__fastcall *)(int))X509_EXTENSION_free);
  }

  return v5;
}
