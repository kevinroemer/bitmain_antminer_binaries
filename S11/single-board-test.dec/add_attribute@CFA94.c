int __fastcall add_attribute(int **a1, char *a2, int a3, int a4)
{
  int v5; // r0
  signed int i; // r4
  int *v10; // r6
  int v11; // r4
  int *v13; // r0
  int v14; // r6

  v5 = (int)*a1;
  if ( v5 )
  {
    for ( i = 0; i < sk_num(v5); ++i )
    {
      v10 = (int *)sk_value(*a1, i);
      if ( OBJ_obj2nid(*v10) == a2 )
      {
        X509_ATTRIBUTE_free((int)v10);
        v14 = X509_ATTRIBUTE_create((unsigned int)a2, a3, a4);
        if ( !v14 )
        {
          return 0;
        }

        if ( !sk_set(*a1, i, v14) )
        {
          X509_ATTRIBUTE_free(v14);
          return 0;
        }

        return 1;
      }

      v5 = (int)*a1;
    }
  }
  else
  {
    v13 = sk_new_null();
    *a1 = v13;
    if ( !v13 )
    {
      return 0;
    }
  }

  v11 = X509_ATTRIBUTE_create((unsigned int)a2, a3, a4);
  if ( !v11 )
  {
    return 0;
  }

  if ( sk_push(*a1, v11) )
  {
    return 1;
  }

  X509_ATTRIBUTE_free(v11);
  return 0;
}
