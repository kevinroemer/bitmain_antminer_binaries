int __fastcall X509V3_add_value_uchar(char *a1, char *s, void ***a3)
{
  void **v6; // r9
  size_t v7; // r5
  char *v8; // r7
  bool v9; // zf
  _DWORD *v10; // r6
  unsigned __int8 *v12; // r5
  _DWORD *v13; // r0
  void **v14; // r0

  if ( s )
  {
    v6 = *a3;
    v7 = strlen(s);
    if ( !a1 )
    {
      v8 = nullptr;
      goto LABEL_x9F56;
    }
  }
  else
  {
    v6 = *a3;
    v8 = a1;
    v12 = (unsigned __int8 *)a1;
    if ( !a1 )
    {
      goto LABEL_x9FBE;
    }

    v7 = 0;
  }

  v8 = CRYPTO_strdup(a1);
  if ( !v8 )
  {
    v12 = nullptr;
    goto LABEL_x9F74;
  }

LABEL_x9F56:
  v9 = s == nullptr;
  if ( s )
  {
    v9 = v7 == 0;
  }

  if ( v9 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( memchr(s, 0, v7 - 1) )
    {
      v12 = nullptr;

LABEL_x9F74:
      v10 = nullptr;
      ERR_put_error(34, 174, 65, (int)"crypto/x509v3/v3_utl.c", 69);
      if ( v6 )
      {
LABEL_x9F8E:
        CRYPTO_free(v10);
        CRYPTO_free(v8);
        CRYPTO_free(v12);
        return 0;
      }

      v10 = nullptr;

LABEL_xA05C:
      OPENSSL_sk_free(*a3);
      *a3 = nullptr;
      goto LABEL_x9F8E;
    }

    v12 = CRYPTO_strndup((unsigned __int8 *)s, v7);
    if ( !v12 )
    {
      goto LABEL_x9F74;
    }
  }

LABEL_x9FBE:
  v13 = CRYPTO_malloc((void *)12);
  v10 = v13;
  if ( !v13 )
  {
    goto LABEL_x9F74;
  }

  if ( v6 )
  {
    v13[1] = v8;
    v13[2] = v12;
    *v13 = 0;
    if ( !OPENSSL_sk_push((int *)*a3, (int)v13) )
    {
      ERR_put_error(34, 174, 65, (int)"crypto/x509v3/v3_utl.c", 69);
      goto LABEL_x9F8E;
    }
  }
  else
  {
    v14 = OPENSSL_sk_new_null();
    *a3 = v14;
    if ( !v14 || (*v10 = 0, v10[1] = v8, v10[2] = v12, !OPENSSL_sk_push((int *)*a3, (int)v10)) )
    {
      ERR_put_error(34, 174, 65, (int)"crypto/x509v3/v3_utl.c", 69);
      goto LABEL_xA05C;
    }
  }

  return 1;
}
