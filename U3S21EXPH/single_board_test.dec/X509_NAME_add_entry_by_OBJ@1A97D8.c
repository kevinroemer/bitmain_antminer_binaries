int __fastcall X509_NAME_add_entry_by_OBJ(
        int *a1,
        const char **a2,
        int a3,
        const char *a4,
        signed int a5,
        int a6,
        int a7)
{
  void ***v11; // r0
  _DWORD *v12; // r4
  const char **v13; // r0
  int v14; // r5

  v11 = (void ***)X509_NAME_ENTRY_new();
  v12 = v11;
  if ( v11 )
  {
    if ( a2 )
    {
      ASN1_OBJECT_free(*v11);
      v13 = OBJ_dup(a2);
      *v12 = v13;
      if ( v13 && X509_NAME_ENTRY_set_data((int)v12, a3, a4, a5) )
      {
        v14 = X509_NAME_add_entry(a1, (int)v12, a6, a7);
        X509_NAME_ENTRY_free((int)v12);
        return v14;
      }
    }
    else
    {
      ERR_put_error(11, 115, 67, (int)"x509name.c", 352);
    }

    X509_NAME_ENTRY_free((int)v12);
  }

  return 0;
}
