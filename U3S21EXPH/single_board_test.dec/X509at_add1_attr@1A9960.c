int *__fastcall X509at_add1_attr(int **a1, int a2)
{
  int *v3; // r4
  void *v4; // r6
  int *v5; // r0
  int *v7; // r0
  int v8; // [sp+Ch] [bp-4h]

  if ( !a1 )
  {
    v3 = nullptr;
    ERR_put_error(11, 135, 67, (int)"x509_att.c", 129);
    return v3;
  }

  v3 = *a1;
  if ( !*a1 )
  {
    v8 = a2;
    v7 = sk_new_null();
    a2 = v8;
    v3 = v7;
    if ( !v7 )
    {
      ERR_put_error(11, 135, 65, (int)"x509_att.c", 147);
      return v3;
    }
  }

  v4 = X509_ATTRIBUTE_dup(a2);
  if ( !v4 )
  {
    if ( !v3 )
    {
      return v3;
    }

    goto LABEL_x99A;
  }

  if ( !sk_push(v3, (int)v4) )
  {
    ERR_put_error(11, 135, 65, (int)"x509_att.c", 147);
    X509_ATTRIBUTE_free((int)v4);

LABEL_x99A:
    v5 = v3;
    v3 = nullptr;
    sk_free(v5);
    return v3;
  }

  if ( !*a1 )
  {
    *a1 = v3;
  }

  return v3;
}
