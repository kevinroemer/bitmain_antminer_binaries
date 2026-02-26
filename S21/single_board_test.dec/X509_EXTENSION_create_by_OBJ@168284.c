char ***__fastcall X509_EXTENSION_create_by_OBJ(char ****a1, char **a2, int a3, _DWORD *a4)
{
  char ***v8; // r4
  char ***v10; // r0
  int v11; // r2
  int v12; // r3

  if ( a1 && (v8 = *a1) != nullptr )
  {
    if ( !X509_EXTENSION_set_object(*a1, a2, a3, (int)a4) || !X509_EXTENSION_set_critical((int)v8, a3) )
    {
      goto LABEL_x2A0;
    }
  }
  else
  {
    v10 = (char ***)X509_EXTENSION_new();
    v8 = v10;
    if ( !v10 )
    {
      ERR_put_error(11, 109, 65, (int)"crypto/x509/x509_v3.c", 163);
      return nullptr;
    }

    if ( !X509_EXTENSION_set_object(v10, a2, v11, v12) )
    {
LABEL_x2E8:
      if ( !a1 )
      {
LABEL_x2AA:
        X509_EXTENSION_free(v8);
        return nullptr;
      }

LABEL_x2A0:
      if ( *a1 == v8 )
      {
        return nullptr;
      }

      goto LABEL_x2AA;
    }

    if ( !X509_EXTENSION_set_critical((int)v8, a3) )
    {
      if ( !a1 )
      {
        goto LABEL_x2AA;
      }

      goto LABEL_x2A0;
    }
  }

  if ( !X509_EXTENSION_set_data((_BOOL4)v8, a4) )
  {
    goto LABEL_x2E8;
  }

  if ( !a1 || *a1 )
  {
    return v8;
  }

  *a1 = v8;
  return v8;
}
