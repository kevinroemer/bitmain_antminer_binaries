bool __fastcall X509_NAME_ENTRY_set_object(void ***a1, const char **a2)
{
  bool v2; // zf
  const char **v5; // r3

  v2 = a1 == nullptr;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  if ( v2 )
  {
    ERR_put_error(11, 115, 67, (int)"x509name.c", 352);
    return 0;
  }
  else
  {
    ASN1_OBJECT_free(*a1);
    v5 = OBJ_dup(a2);
    *a1 = (void **)v5;
    return v5 != nullptr;
  }
}
