int __fastcall X509_ATTRIBUTE_create_by_OBJ(void ****a1, const char **a2, int a3, char *a4, int a5)
{
  void ***v9; // r4
  int v10; // r0

  if ( !a1 || (v9 = *a1) == nullptr )
  {
    v9 = (void ***)X509_ATTRIBUTE_new();
    if ( !v9 )
    {
      return X509_ATTRIBUTE_create_by_OBJ_part_0();
    }
  }

  if ( a2 && (ASN1_OBJECT_free(*v9), *v9 = (void **)OBJ_dup(a2), X509_ATTRIBUTE_set1_data((int)v9, a3, a4, a5)) )
  {
    if ( a1 )
    {
      if ( !*a1 )
      {
        *a1 = v9;
      }
    }
  }

  else if ( a1 && *a1 == v9 )
  {
    return 0;
  }
  else
  {
    v10 = (int)v9;
    v9 = nullptr;
    X509_ATTRIBUTE_free(v10);
  }

  return (int)v9;
}
