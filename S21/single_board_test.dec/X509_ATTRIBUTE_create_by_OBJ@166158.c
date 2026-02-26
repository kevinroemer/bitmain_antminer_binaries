int __fastcall X509_ATTRIBUTE_create_by_OBJ(char ****a1, char **a2, int a3, char *a4, int a5)
{
  int v9; // r4
  char ***v11; // r0
  int v12; // r2
  int v13; // r3

  if ( !a1 || (v9 = (int)*a1) == 0 )
  {
    v11 = (char ***)X509_ATTRIBUTE_new();
    v9 = (int)v11;
    if ( !v11 )
    {
      ERR_put_error(11, 137, 65, (int)"crypto/x509/x509_att.c", 196);
      return 0;
    }

    if ( X509_ATTRIBUTE_set1_object(v11, a2, v12, v13) && X509_ATTRIBUTE_set1_data(v9, a3, a4, a5) )
    {
      if ( !a1 )
      {
        return v9;
      }

      goto LABEL_x19C;
    }

    if ( !a1 )
    {
LABEL_x17E:
      X509_ATTRIBUTE_free(v9);
      return 0;
    }

LABEL_x174:
    if ( *a1 == (char ***)v9 )
    {
      return 0;
    }

    goto LABEL_x17E;
  }

  if ( !X509_ATTRIBUTE_set1_object(*a1, a2, a3, (int)a4) || !X509_ATTRIBUTE_set1_data(v9, a3, a4, a5) )
  {
    goto LABEL_x174;
  }

LABEL_x19C:
  if ( *a1 )
  {
    return v9;
  }

  *a1 = (char ***)v9;
  return v9;
}
