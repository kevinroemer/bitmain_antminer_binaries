int *__fastcall X509at_add1_attr_by_OBJ(int **a1, const char **a2, int a3, char *a4, int a5)
{
  void ***v9; // r0
  _DWORD *v10; // r5
  int *v11; // r4
  void *v13; // r7
  int *v14; // r0
  int *v15; // r0

  v9 = (void ***)X509_ATTRIBUTE_new();
  v10 = v9;
  if ( v9 )
  {
    if ( !a2 || (ASN1_OBJECT_free(*v9), *v10 = OBJ_dup(a2), !X509_ATTRIBUTE_set1_data((int)v10, a3, a4, a5)) )
    {
      v11 = nullptr;
      X509_ATTRIBUTE_free((int)v10);
      return v11;
    }
  }
  else
  {
    v10 = (_DWORD *)X509_ATTRIBUTE_create_by_OBJ_part_0();
    if ( !v10 )
    {
      return nullptr;
    }
  }

  if ( a1 )
  {
    v11 = *a1;
    if ( *a1 || (v11 = sk_new_null()) != nullptr )
    {
      v13 = X509_ATTRIBUTE_dup((int)v10);
      if ( v13 )
      {
        if ( sk_push(v11, (int)v13) )
        {
          if ( !*a1 )
          {
            *a1 = v11;
          }
        }
        else
        {
          ERR_put_error(11, 135, 65, (int)"x509_att.c", 147);
          X509_ATTRIBUTE_free((int)v13);
          v15 = v11;
          v11 = nullptr;
          sk_free(v15);
        }
      }

      else if ( v11 )
      {
        v14 = v11;
        v11 = nullptr;
        sk_free(v14);
      }
    }
    else
    {
      ERR_put_error(11, 135, 65, (int)"x509_att.c", 147);
    }
  }
  else
  {
    v11 = nullptr;
    ERR_put_error(11, 135, 67, (int)"x509_att.c", 129);
  }

  X509_ATTRIBUTE_free((int)v10);
  return v11;
}
