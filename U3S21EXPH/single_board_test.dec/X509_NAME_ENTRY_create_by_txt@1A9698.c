void ***__fastcall X509_NAME_ENTRY_create_by_txt(void ****a1, const char *a2, int a3, const char *a4, signed int a5)
{
  char **v9; // r4
  void ***v10; // r5
  const char *v12; // r2

  v9 = OBJ_txt2obj(a2, 0);
  if ( v9 )
  {
    v10 = X509_NAME_ENTRY_create_by_OBJ(a1, (const char **)v9, a3, a4, a5);
    ASN1_OBJECT_free((void **)v9);
  }
  else
  {
    ERR_put_error(11, 131, 119, (int)"x509name.c", 295);
    v12 = a2;
    v10 = nullptr;
    ERR_add_error_data(2, "name=", v12);
  }

  return v10;
}
