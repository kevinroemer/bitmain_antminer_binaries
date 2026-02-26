bool __fastcall X509_NAME_ENTRY_set_object(char ***a1, char **a2, int a3, int a4)
{
  bool v4; // zf
  char **v7; // r3

  v4 = a2 == nullptr;
  if ( a2 )
  {
    v4 = a1 == nullptr;
  }

  if ( v4 )
  {
    ERR_put_error(11, 115, 67, (int)"crypto/x509/x509name.c", 310);
    return 0;
  }
  else
  {
    ASN1_OBJECT_free(*a1, a2, a3, a4);
    v7 = OBJ_dup(a2);
    *a1 = v7;
    return v7 != nullptr;
  }
}
