int *__fastcall X509at_add1_attr_by_txt(int **a1, const char *a2, int a3, char *a4, int a5)
{
  char **v9; // r6
  void ***v10; // r0
  _DWORD *v11; // r4
  int *v12; // r5
  void *v14; // r6
  int *v15; // r0
  int *v16; // r0

  v9 = OBJ_txt2obj(a2, 0);
  if ( !v9 )
  {
    ERR_put_error(11, 140, 119, (int)"x509_att.c", 278);
    v12 = nullptr;
    ERR_add_error_data(2, "name=", a2);
    return v12;
  }

  v10 = (void ***)X509_ATTRIBUTE_new();
  v11 = v10;
  if ( v10 )
  {
    ASN1_OBJECT_free(*v10);
    *v11 = OBJ_dup((const char **)v9);
    v12 = (int *)X509_ATTRIBUTE_set1_data((int)v11, a3, a4, a5);
    if ( !v12 )
    {
      X509_ATTRIBUTE_free((int)v11);
      ASN1_OBJECT_free((void **)v9);
      return v12;
    }

    ASN1_OBJECT_free((void **)v9);
  }
  else
  {
    v11 = (_DWORD *)X509_ATTRIBUTE_create_by_OBJ_part_0();
    ASN1_OBJECT_free((void **)v9);
    if ( !v11 )
    {
      return nullptr;
    }
  }

  if ( a1 )
  {
    v12 = *a1;
    if ( *a1 || (v12 = sk_new_null()) != nullptr )
    {
      v14 = X509_ATTRIBUTE_dup((int)v11);
      if ( v14 )
      {
        if ( sk_push(v12, (int)v14) )
        {
          if ( !*a1 )
          {
            *a1 = v12;
          }
        }
        else
        {
          ERR_put_error(11, 135, 65, (int)"x509_att.c", 147);
          X509_ATTRIBUTE_free((int)v14);
          v16 = v12;
          v12 = nullptr;
          sk_free(v16);
        }
      }

      else if ( v12 )
      {
        v15 = v12;
        v12 = nullptr;
        sk_free(v15);
      }
    }
    else
    {
      ERR_put_error(11, 135, 65, (int)"x509_att.c", 147);
    }
  }
  else
  {
    v12 = nullptr;
    ERR_put_error(11, 135, 67, (int)"x509_att.c", 129);
  }

  X509_ATTRIBUTE_free((int)v11);
  return v12;
}
