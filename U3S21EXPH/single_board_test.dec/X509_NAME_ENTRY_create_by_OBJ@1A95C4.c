void ***__fastcall X509_NAME_ENTRY_create_by_OBJ(void ****a1, const char **a2, int a3, const char *a4, signed int a5)
{
  void ***v9; // r4
  const char **v10; // r0
  int v11; // r0

  if ( !a1 || (v9 = *a1) == nullptr )
  {
    v9 = (void ***)X509_NAME_ENTRY_new();
    if ( !v9 )
    {
      return nullptr;
    }
  }

  if ( a2 )
  {
    ASN1_OBJECT_free(*v9);
    v10 = OBJ_dup(a2);
    *v9 = (void **)v10;
    if ( v10 && X509_NAME_ENTRY_set_data((int)v9, a3, a4, a5) )
    {
      if ( a1 )
      {
        if ( !*a1 )
        {
          *a1 = v9;
        }
      }

      return v9;
    }
  }
  else
  {
    ERR_put_error(11, 115, 67, (int)"x509name.c", 352);
  }

  if ( a1 && *a1 == v9 )
  {
    return nullptr;
  }

  v11 = (int)v9;
  v9 = nullptr;
  X509_NAME_ENTRY_free(v11);
  return v9;
}
