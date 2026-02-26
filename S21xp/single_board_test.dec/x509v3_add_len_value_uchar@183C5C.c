int __fastcall x509v3_add_len_value_uchar(char *a1, void *a2, int a3, void ***a4)
{
  void **v7; // r9
  char *v8; // r5
  bool v9; // zf
  _DWORD *v10; // r7
  unsigned __int8 *v12; // r6
  _DWORD *v13; // r0
  void **v14; // r0

  v7 = *a4;
  if ( a1 )
  {
    v8 = CRYPTO_strdup(a1);
    if ( !v8 )
    {
      v12 = nullptr;
      goto LABEL_xC9E;
    }
  }
  else
  {
    v8 = nullptr;
  }

  v9 = a2 == nullptr;
  if ( a2 )
  {
    v9 = a3 == 0;
  }

  if ( v9 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( memchr(a2, 0, a3 - 1) )
    {
      v12 = nullptr;

LABEL_xC9E:
      v10 = nullptr;
      ERR_put_error(34, 174, 65, (int)"crypto/x509v3/v3_utl.c", 69);
      if ( v7 )
      {
LABEL_xCB8:
        CRYPTO_free(v10);
        CRYPTO_free(v8);
        CRYPTO_free(v12);
        return 0;
      }

      v10 = nullptr;

LABEL_xD32:
      OPENSSL_sk_free(*a4);
      *a4 = nullptr;
      goto LABEL_xCB8;
    }

    v12 = CRYPTO_strndup((unsigned __int8 *)a2, a3);
    if ( !v12 )
    {
      goto LABEL_xC9E;
    }
  }

  v13 = CRYPTO_malloc((void *)12);
  v10 = v13;
  if ( !v13 )
  {
    goto LABEL_xC9E;
  }

  if ( v7 )
  {
    v13[1] = v8;
    v13[2] = v12;
    *v13 = 0;
    if ( !OPENSSL_sk_push((int *)*a4, (int)v13) )
    {
      ERR_put_error(34, 174, 65, (int)"crypto/x509v3/v3_utl.c", 69);
      goto LABEL_xCB8;
    }
  }
  else
  {
    v14 = OPENSSL_sk_new_null();
    *a4 = v14;
    if ( !v14 || (*v10 = 0, v10[1] = v8, v10[2] = v12, !OPENSSL_sk_push((int *)*a4, (int)v10)) )
    {
      ERR_put_error(34, 174, 65, (int)"crypto/x509v3/v3_utl.c", 69);
      goto LABEL_xD32;
    }
  }

  return 1;
}
