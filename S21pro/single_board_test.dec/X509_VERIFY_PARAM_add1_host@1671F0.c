int __fastcall X509_VERIFY_PARAM_add1_host(int a1, char *s, unsigned int a3)
{
  bool v3; // zf
  int v5; // r6
  int v7; // r4
  size_t v8; // r2
  size_t v10; // r0
  void **v11; // r4
  int v12; // r3
  unsigned __int8 *v13; // r5

  v3 = s == nullptr;
  if ( s )
  {
    v3 = a3 == 0;
  }

  v5 = s == nullptr;
  if ( v3 )
  {
    if ( !s )
    {
      return 1;
    }

    v10 = strlen(s);
    v7 = v10;
    if ( !v10 )
    {
      return 1;
    }

    v12 = v10 - 1;
    if ( s[v10 - 1] )
    {
LABEL_x240:
      if ( !v7 )
      {
        v5 |= 1u;
      }

      if ( v5 )
      {
        return 1;
      }

      goto LABEL_x24C;
    }

LABEL_x29C:
    v7 = v12;
    goto LABEL_x240;
  }

  v7 = a3;
  if ( a3 <= 1 )
  {
    v8 = 1;
  }
  else
  {
    v8 = a3 - 1;
  }

  if ( memchr(s, 0, v8) )
  {
    return 0;
  }

  v12 = v7 - 1;
  if ( !s[v7 - 1] )
  {
    goto LABEL_x29C;
  }

LABEL_x24C:
  v13 = CRYPTO_strndup((unsigned __int8 *)s, v7);
  if ( !v13 )
  {
    return 0;
  }

  v11 = *(void ***)(a1 + 36);
  if ( !v11 )
  {
    v11 = OPENSSL_sk_new_null();
    *(_DWORD *)(a1 + 36) = v11;
    if ( !v11 )
    {
      CRYPTO_free(v13);
      return (int)v11;
    }
  }

  if ( !OPENSSL_sk_push((int *)v11, (int)v13) )
  {
    CRYPTO_free(v13);
    v11 = (void **)OPENSSL_sk_num(*(_DWORD *)(a1 + 36));
    if ( !v11 )
    {
      OPENSSL_sk_free(*(void ***)(a1 + 36));
      *(_DWORD *)(a1 + 36) = 0;
      return (int)v11;
    }

    return 0;
  }

  return 1;
}
