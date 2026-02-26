char ***__fastcall X509_NAME_ENTRY_create_by_OBJ(char ****a1, char **a2, int a3, char *a4, size_t n)
{
  char ***v9; // r4
  char ***v11; // r0
  int v12; // r2
  int v13; // r3

  if ( a1 )
  {
    v9 = *a1;
    if ( *a1 )
    {
      if ( X509_NAME_ENTRY_set_object(*a1, a2, a3, (int)a4) && X509_NAME_ENTRY_set_data((int)v9, a3, a4, n) )
      {
        goto LABEL_xDB8;
      }

LABEL_xD96:
      if ( *a1 == v9 )
      {
        return nullptr;
      }

LABEL_xD9C:
      X509_NAME_ENTRY_free(v9);
      return nullptr;
    }
  }

  v11 = (char ***)X509_NAME_ENTRY_new();
  v9 = v11;
  if ( !v11 )
  {
    return nullptr;
  }

  if ( !X509_NAME_ENTRY_set_object(v11, a2, v12, v13) || !X509_NAME_ENTRY_set_data((int)v9, a3, a4, n) )
  {
    if ( !a1 )
    {
      goto LABEL_xD9C;
    }

    goto LABEL_xD96;
  }

  if ( !a1 )
  {
    return v9;
  }

LABEL_xDB8:
  if ( *a1 )
  {
    return v9;
  }

  *a1 = v9;
  return v9;
}
