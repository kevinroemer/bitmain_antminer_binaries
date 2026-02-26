int *__fastcall X509at_add1_attr_by_NID(int **a1, unsigned int a2, int a3, char *a4, int a5)
{
  char **v8; // r5
  void ***v9; // r0
  _DWORD *v10; // r4
  int *v11; // r5
  void *v12; // r7
  int *v13; // r0

  v8 = OBJ_nid2obj(a2);
  if ( !v8 )
  {
    ERR_put_error(11, 136, 109, (int)"x509_att.c", 228);
    return nullptr;
  }

  v9 = (void ***)X509_ATTRIBUTE_new();
  v10 = v9;
  if ( !v9 )
  {
    v10 = (_DWORD *)X509_ATTRIBUTE_create_by_OBJ_part_0();
    if ( v10 )
    {
      goto LABEL_x24C;
    }

    goto LABEL_x29E;
  }

  ASN1_OBJECT_free(*v9);
  *v10 = OBJ_dup((const char **)v8);
  if ( !X509_ATTRIBUTE_set1_data((int)v10, a3, a4, a5) )
  {
    X509_ATTRIBUTE_free((int)v10);

LABEL_x29E:
    ASN1_OBJECT_free((void **)v8);
    return nullptr;
  }

LABEL_x24C:
  if ( !a1 )
  {
    v11 = nullptr;
    ERR_put_error(11, 135, 67, (int)"x509_att.c", 129);
    goto LABEL_x2AC;
  }

  v11 = *a1;
  if ( !*a1 )
  {
    v11 = sk_new_null();
    if ( !v11 )
    {
      ERR_put_error(11, 135, 65, (int)"x509_att.c", 147);
      goto LABEL_x2AC;
    }
  }

  v12 = X509_ATTRIBUTE_dup((int)v10);
  if ( v12 )
  {
    if ( sk_push(v11, (int)v12) )
    {
      if ( !*a1 )
      {
        *a1 = v11;
      }

      goto LABEL_x2AC;
    }

    ERR_put_error(11, 135, 65, (int)"x509_att.c", 147);
    X509_ATTRIBUTE_free((int)v12);
  }

  else if ( !v11 )
  {
LABEL_x2AC:
    X509_ATTRIBUTE_free((int)v10);
    return v11;
  }

  v13 = v11;
  v11 = nullptr;
  sk_free(v13);
  X509_ATTRIBUTE_free((int)v10);
  return v11;
}
