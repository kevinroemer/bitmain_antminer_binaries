void **__fastcall X509_NAME_add_entry_by_txt(int *a1, char *s1, int a3, char *a4, int a5, int a6, int a7)
{
  char **v11; // r0
  void **v12; // r4
  void ***v13; // r5

  v11 = OBJ_txt2obj(s1, 0);
  v12 = (void **)v11;
  if ( v11 )
  {
    v13 = X509_NAME_ENTRY_create_by_OBJ(nullptr, (const char **)v11, a3, a4, a5);
    ASN1_OBJECT_free(v12);
    v12 = (void **)v13;
    if ( v13 )
    {
      v12 = (void **)X509_NAME_add_entry(a1, (int)v13, a6, a7);
      X509_NAME_ENTRY_free((int)v13);
    }
  }
  else
  {
    ERR_put_error(11, 131, 119, (int)"x509name.c", 295);
    ERR_add_error_data(2, "name=", s1);
  }

  return v12;
}
