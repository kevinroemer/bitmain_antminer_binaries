int __fastcall add_attribute(int *a1, char *a2, int a3, int a4)
{
  int v5; // r0
  int i; // r4
  __int64 v10; // r0
  int v11; // r7
  int v12; // r0
  int v13; // r6
  int v14; // r4
  int v16; // r0

  v5 = *a1;
  if ( v5 )
  {
    for ( i = 0; i < OPENSSL_sk_num(v5, a2, a3); ++i )
    {
      v10 = OPENSSL_sk_value(*a1, i);
      v11 = v10;
      v12 = X509_ATTRIBUTE_get0_object(v10, HIDWORD(v10));
      if ( OBJ_obj2nid(v12) == a2 )
      {
        X509_ATTRIBUTE_free(v11);
        v13 = X509_ATTRIBUTE_create(a2, a3, a4);
        if ( !v13 )
        {
          return 0;
        }

        v14 = OPENSSL_sk_set(*a1, i, v13);
        if ( v14 )
        {
          return 1;
        }

        goto LABEL_x788;
      }

      v5 = *a1;
    }
  }
  else
  {
    v16 = OPENSSL_sk_new_null(0);
    *a1 = v16;
    if ( !v16 )
    {
      return 0;
    }
  }

  v13 = X509_ATTRIBUTE_create(a2, a3, a4);
  if ( !v13 )
  {
    return 0;
  }

  v14 = OPENSSL_sk_push(*a1, v13);
  if ( v14 )
  {
    return 1;
  }

LABEL_x788:
  X509_ATTRIBUTE_free(v13);
  return v14;
}
