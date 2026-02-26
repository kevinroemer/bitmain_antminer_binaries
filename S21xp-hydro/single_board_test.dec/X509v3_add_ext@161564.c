int *__fastcall X509v3_add_ext(int **a1, int a2, int a3)
{
  int *v6; // r4
  int v7; // r0
  int v8; // r5
  void *v9; // r0
  void *v10; // r7
  int *v11; // r0
  bool v12; // cf

  if ( !a1 )
  {
    v6 = nullptr;
    ERR_put_error(11, 104, 67, (int)"x509_v3.c", 152);
    return v6;
  }

  v6 = *a1;
  if ( !*a1 )
  {
    v6 = sk_new_null();
    if ( !v6 )
    {
      ERR_put_error(11, 104, 65, (int)"x509_v3.c", 176);
      return v6;
    }
  }

  v7 = sk_num((int)v6);
  if ( v7 < a3 )
  {
    v8 = v7;
    v9 = X509_EXTENSION_dup(a2);
    v10 = v9;
    if ( v9 )
    {
      goto LABEL_x590;
    }

LABEL_x5D0:
    if ( !v6 )
    {
      return v6;
    }

    goto LABEL_x5B2;
  }

  v12 = a3 < 0;
  v8 = a3 & ~(a3 >> 31);
  if ( v12 )
  {
    v8 = v7;
  }

  v10 = X509_EXTENSION_dup(a2);
  if ( !v10 )
  {
    goto LABEL_x5D0;
  }

LABEL_x590:
  if ( !sk_insert(v6, (int)v10, v8) )
  {
    ERR_put_error(11, 104, 65, (int)"x509_v3.c", 176);
    X509_EXTENSION_free(v10);

LABEL_x5B2:
    v11 = v6;
    v6 = nullptr;
    sk_free(v11);
    return v6;
  }

  if ( !*a1 )
  {
    *a1 = v6;
  }

  return v6;
}
