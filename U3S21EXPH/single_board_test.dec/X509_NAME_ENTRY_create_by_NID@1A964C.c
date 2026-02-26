void ***__fastcall X509_NAME_ENTRY_create_by_NID(void ****a1, unsigned int a2, int a3, const char *a4, signed int a5)
{
  char **v8; // r4
  void ***v9; // r5

  v8 = OBJ_nid2obj(a2);
  if ( v8 )
  {
    v9 = X509_NAME_ENTRY_create_by_OBJ(a1, (const char **)v8, a3, a4, a5);
    ASN1_OBJECT_free((void **)v8);
  }
  else
  {
    v9 = nullptr;
    ERR_put_error(11, 114, 109, (int)"x509name.c", 313);
  }

  return v9;
}
