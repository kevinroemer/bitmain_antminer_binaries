int __fastcall int_x509_param_set_hosts(int **a1, int a2, char *s, unsigned int a4)
{
  size_t v4; // r4
  bool v8; // zf
  _BOOL4 v9; // r8
  size_t v12; // r2
  _BYTE *v13; // r4
  int *v14; // r0

  v4 = a4;
  if ( a4 )
  {
    if ( s )
    {
      if ( a4 <= 1 )
      {
        v12 = 1;
      }
      else
      {
        v12 = a4 - 1;
      }

      if ( memchr(s, 0, v12) )
      {
        return 0;
      }

      goto LABEL_xCB6;
    }

LABEL_xD5A:
    v9 = 1;
    goto LABEL_xCCE;
  }

  if ( !s )
  {
    goto LABEL_xD5A;
  }

  v4 = strlen(s);

LABEL_xCB6:
  if ( s[v4 - 1] )
  {
    v8 = s == nullptr;
    if ( s )
    {
      v8 = v4 == 0;
    }

    v9 = v8;
  }
  else
  {
    v9 = --v4 == 0;
    if ( !s )
    {
      v9 = 1;
    }
  }

LABEL_xCCE:
  if ( !a2 )
  {
    if ( *a1 )
    {
      sk_pop_free(*a1, (void (__fastcall *)(int))str_free);
      *a1 = nullptr;
    }
  }

  if ( v9 )
  {
    return 1;
  }

  v13 = BUF_strndup(s, v4);
  if ( !v13 )
  {
    return 0;
  }

  v14 = *a1;
  if ( *a1 || (v14 = sk_new_null(), (*a1 = v14) != nullptr) )
  {
    if ( sk_push(v14, (int)v13) )
    {
      return 1;
    }

    CRYPTO_free(v13);
    if ( !sk_num((int)*a1) )
    {
      sk_free(*a1);
      *a1 = nullptr;
      return 0;
    }

    return 0;
  }

  CRYPTO_free(v13);
  return 0;
}
