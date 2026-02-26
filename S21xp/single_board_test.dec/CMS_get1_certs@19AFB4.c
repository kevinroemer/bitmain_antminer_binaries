int *__fastcall CMS_get1_certs(int *a1)
{
  char *v2; // r0
  int *v3; // r6
  int v4; // r4
  int *v5; // r7
  bool v6; // cc
  unsigned int v7; // r1
  _DWORD *v8; // r0
  _DWORD *v9; // r5
  int v10; // r9
  int *v11; // r0

  v2 = OBJ_obj2nid(*a1);
  if ( v2 == (char *)22 )
  {
    v3 = (int *)(a1[1] + 12);
    if ( a1[1] != -12 )
    {
      goto LABEL_xAFD6;
    }

    return nullptr;
  }

  if ( v2 != (char *)23 )
  {
    ERR_put_error(46, 128, 152, (int)"crypto/cms/cms_lib.c", 355);
    return nullptr;
  }

  v3 = *(int **)(a1[1] + 4);
  if ( !v3 )
  {
    return nullptr;
  }

LABEL_xAFD6:
  v4 = 0;
  v5 = nullptr;
  while ( 1 )
  {
    do
    {
      v6 = v4 < OPENSSL_sk_num(*v3);
      v7 = v4++;
      if ( !v6 )
      {
        return v5;
      }

      v8 = (_DWORD *)OPENSSL_sk_value((_DWORD *)*v3, v7);
      v9 = v8;
    }
    while ( *v8 );

    if ( !v5 )
    {
      break;
    }

    v10 = OPENSSL_sk_push(v5, v8[1]);
    if ( !v10 )
    {
      goto LABEL_xB042;
    }

LABEL_xB006:
    X509_up_ref(v9[1]);
  }

  v11 = (int *)OPENSSL_sk_new_null();
  v5 = v11;
  if ( !v11 )
  {
    return nullptr;
  }

  v10 = OPENSSL_sk_push(v11, v9[1]);
  if ( v10 )
  {
    goto LABEL_xB006;
  }

LABEL_xB042:
  OPENSSL_sk_pop_free((int)v5, (void (__fastcall *)(int))X509_free);
  return (int *)v10;
}
