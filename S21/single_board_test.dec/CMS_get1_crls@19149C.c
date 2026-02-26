int *__fastcall CMS_get1_crls(int *a1)
{
  char *v2; // r0
  int v3; // r6
  int *v4; // r6
  int v5; // r4
  int *v6; // r7
  bool v7; // cc
  unsigned int v8; // r1
  _DWORD *v9; // r0
  _DWORD *v10; // r5
  int v11; // r9
  int *v12; // r0

  v2 = OBJ_obj2nid(*a1);
  if ( v2 == (char *)22 )
  {
    v4 = (int *)(a1[1] + 16);
    if ( a1[1] != -16 )
    {
      goto LABEL_x4C0;
    }

    return nullptr;
  }

  if ( v2 != (char *)23 )
  {
    ERR_put_error(46, 132, 152, (int)"crypto/cms/cms_lib.c", 432);
    return nullptr;
  }

  v3 = *(_DWORD *)(a1[1] + 4);
  if ( !v3 )
  {
    return nullptr;
  }

  v4 = (int *)(v3 + 4);

LABEL_x4C0:
  v5 = 0;
  v6 = nullptr;
  while ( 1 )
  {
    do
    {
      v7 = v5 < OPENSSL_sk_num(*v4);
      v8 = v5++;
      if ( !v7 )
      {
        return v6;
      }

      v9 = (_DWORD *)OPENSSL_sk_value((_DWORD *)*v4, v8);
      v10 = v9;
    }
    while ( *v9 );

    if ( !v6 )
    {
      break;
    }

    v11 = OPENSSL_sk_push(v6, v9[1]);
    if ( !v11 )
    {
      goto LABEL_x52C;
    }

LABEL_x4F0:
    X509_CRL_up_ref(v10[1]);
  }

  v12 = (int *)OPENSSL_sk_new_null();
  v6 = v12;
  if ( !v12 )
  {
    return nullptr;
  }

  v11 = OPENSSL_sk_push(v12, v10[1]);
  if ( v11 )
  {
    goto LABEL_x4F0;
  }

LABEL_x52C:
  OPENSSL_sk_pop_free((int)v6, (void (__fastcall *)(int))X509_CRL_free);
  return (int *)v11;
}
