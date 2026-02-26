char ***__fastcall X509_NAME_ENTRY_create_by_txt(char ****a1, char *a2, int a3, char *a4, size_t n)
{
  char **v9; // r0
  char **v10; // r4
  char ***v11; // r5
  int v12; // r1
  int v13; // r2
  int v14; // r3

  v9 = OBJ_txt2obj(a2, 0);
  v10 = v9;
  if ( v9 )
  {
    v11 = X509_NAME_ENTRY_create_by_OBJ(a1, v9, a3, a4, n);
    ASN1_OBJECT_free(v10, v12, v13, v14);
    return v11;
  }
  else
  {
    ERR_put_error(11, 131, 119, (int)"crypto/x509/x509name.c", 252);
    ERR_add_error_data(2, "name=", a2);
    return nullptr;
  }
}
