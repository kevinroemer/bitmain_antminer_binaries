char ***__fastcall X509_EXTENSION_create_by_NID(char ****a1, unsigned int a2, int a3, _DWORD *a4)
{
  char **v7; // r5
  char ***result; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3

  v7 = OBJ_nid2obj(a2);
  if ( v7 )
  {
    result = X509_EXTENSION_create_by_OBJ(a1, v7, a3, a4);
    if ( !result )
    {
      ASN1_OBJECT_free(v7, v9, v10, v11);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(11, 108, 109, (int)"crypto/x509/x509_v3.c", 145);
    return nullptr;
  }

  return result;
}
