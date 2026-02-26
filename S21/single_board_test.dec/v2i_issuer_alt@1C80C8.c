int *__fastcall v2i_issuer_alt(int a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r7
  int *v7; // r5
  unsigned int i; // r4
  _DWORD *v9; // r0
  int v10; // r11
  const char *v11; // r0
  int v12; // r0
  int ext; // r0
  char *v14; // r0
  int v15; // r11
  unsigned int j; // r4
  int v17; // r0
  int v18; // r0
  void **v20; // [sp+10h] [bp-14h]
  unsigned int v21; // [sp+1Ch] [bp-8h]

  v6 = OPENSSL_sk_num((int)a3);
  v7 = (int *)OPENSSL_sk_new_reserve(nullptr, v6);
  if ( !v7 )
  {
    ERR_put_error(34, 153, 65, (int)"crypto/x509v3/v3_alt.c", 230);
    OPENSSL_sk_free(nullptr);
    return v7;
  }

  if ( v6 > 0 )
  {
    for ( i = 0; v6 != i; ++i )
    {
      v10 = OPENSSL_sk_value(a3, i);
      if ( !name_cmp(*(const char **)(v10 + 4), "issuer")
        && (v11 = *(const char **)(v10 + 8)) != nullptr
        && !strcmp(v11, "copy") )
      {
        if ( !a2 )
        {
          goto LABEL_x1CA;
        }

        if ( *a2 != 1 )
        {
          v12 = a2[1];
          if ( !v12 )
          {
LABEL_x1CA:
            ERR_put_error(34, 123, 127, (int)"crypto/x509v3/v3_alt.c", 267);
            goto LABEL_x1DE;
          }

          if ( X509_get_ext_by_NID(v12) >= 0 )
          {
            ext = X509_get_ext(a2[1]);
            if ( !ext || (v14 = X509V3_EXT_d2i(ext), (v20 = (void **)v14) == nullptr) )
            {
              ERR_put_error(34, 123, 126, (int)"crypto/x509v3/v3_alt.c", 275);
              goto LABEL_x1DE;
            }

            v15 = OPENSSL_sk_num((int)v14);
            if ( !OPENSSL_sk_reserve(v7, v15) )
            {
              ERR_put_error(34, 123, 65, (int)"crypto/x509v3/v3_alt.c", 281);
              OPENSSL_sk_free(v20);

LABEL_x1DE:
              v18 = (int)v7;
              v7 = nullptr;
              OPENSSL_sk_pop_free(v18, (void (__fastcall *)(int))GENERAL_NAME_free);
              return v7;
            }

            if ( v15 > 0 )
            {
              v21 = i;
              for ( j = 0; j != v15; ++j )
              {
                v17 = OPENSSL_sk_value(v20, j);
                OPENSSL_sk_push(v7, v17);
              }

              i = v21;
            }

            OPENSSL_sk_free(v20);
          }
        }
      }
      else
      {
        v9 = v2i_GENERAL_NAME(a1, (int)a2, v10);
        if ( !v9 )
        {
          goto LABEL_x1DE;
        }

        OPENSSL_sk_push(v7, (int)v9);
      }
    }
  }

  return v7;
}
