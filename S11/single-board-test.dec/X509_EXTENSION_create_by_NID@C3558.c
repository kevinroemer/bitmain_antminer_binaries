int __fastcall X509_EXTENSION_create_by_NID(int *a1, unsigned int a2, int a3, int *a4)
{
  char **v7; // r4
  int v8; // r5

  v7 = OBJ_nid2obj(a2);
  if ( v7 )
  {
    v8 = X509_EXTENSION_create_by_OBJ(a1, (const char **)v7, a3, a4);
    if ( !v8 )
    {
      ASN1_OBJECT_free((void **)v7);
    }
  }
  else
  {
    v8 = 0;
    ERR_put_error(11, 108, 109, (int)"x509_v3.c", 194);
  }

  return v8;
}
