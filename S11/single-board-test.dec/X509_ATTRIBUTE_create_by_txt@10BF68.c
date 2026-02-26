void ***__fastcall X509_ATTRIBUTE_create_by_txt(void ****a1, char *s1, int a3, char *a4, int a5)
{
  char **v9; // r6
  void ***v10; // r4
  int v11; // r0
  void ***v13; // r0
  char *v14; // r2

  v9 = OBJ_txt2obj(s1, 0);
  if ( !v9 )
  {
    ERR_put_error(11, 140, 119, (int)"x509_att.c", 278);
    v14 = s1;
    v10 = nullptr;
    ERR_add_error_data(2, "name=", v14);
    return v10;
  }

  if ( a1 )
  {
    v10 = *a1;
    if ( *a1 )
    {
      ASN1_OBJECT_free(*v10);
      *v10 = (void **)OBJ_dup((const char **)v9);
      if ( !X509_ATTRIBUTE_set1_data((int)v10, a3, a4, a5) )
      {
        goto LABEL_xBFAA;
      }

LABEL_xBFF2:
      if ( !*a1 )
      {
        *a1 = v10;
      }

      goto LABEL_xBFBC;
    }
  }

  v13 = (void ***)X509_ATTRIBUTE_new();
  v10 = v13;
  if ( !v13 )
  {
    v10 = (void ***)X509_ATTRIBUTE_create_by_OBJ_part_0();
    goto LABEL_xBFBC;
  }

  ASN1_OBJECT_free(*v13);
  *v10 = (void **)OBJ_dup((const char **)v9);
  if ( X509_ATTRIBUTE_set1_data((int)v10, a3, a4, a5) )
  {
    if ( !a1 )
    {
      goto LABEL_xBFBC;
    }

    goto LABEL_xBFF2;
  }

  if ( !a1 )
  {
    goto LABEL_xBFB4;
  }

LABEL_xBFAA:
  if ( v10 != *a1 )
  {
LABEL_xBFB4:
    v11 = (int)v10;
    v10 = nullptr;
    X509_ATTRIBUTE_free(v11);
    goto LABEL_xBFBC;
  }

  v10 = nullptr;

LABEL_xBFBC:
  ASN1_OBJECT_free((void **)v9);
  return v10;
}
