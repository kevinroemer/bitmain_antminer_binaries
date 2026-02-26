void **__fastcall X509_NAME_add_entry_by_NID(
        int *a1,
        unsigned int a2,
        int a3,
        const char *a4,
        signed int a5,
        int a6,
        int a7)
{
  char **v10; // r0
  void **v11; // r4
  void ***v12; // r5

  v10 = OBJ_nid2obj(a2);
  v11 = (void **)v10;
  if ( v10 )
  {
    v12 = X509_NAME_ENTRY_create_by_OBJ(nullptr, (const char **)v10, a3, a4, a5);
    ASN1_OBJECT_free(v11);
    v11 = (void **)v12;
    if ( v12 )
    {
      v11 = (void **)X509_NAME_add_entry(a1, (int)v12, a6, a7);
      X509_NAME_ENTRY_free((int)v12);
    }
  }
  else
  {
    ERR_put_error(11, 114, 109, (int)"x509name.c", 313);
  }

  return v11;
}
