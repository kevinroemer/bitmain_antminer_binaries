int __fastcall int_x509_param_set_hosts(int **a1, int a2, char *a3, unsigned int a4)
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
    if ( a3 )
    {
      if ( a4 <= 1 )
      {
        v12 = 1;
      }
      else
      {
        v12 = a4 - 1;
      }

      if ( sub_4B62C(a3, 0, v12) )
      {
        return 0;
      }

      goto LABEL_x946;
    }

LABEL_x9EA:
    v9 = 1;
    goto LABEL_x95E;
  }

  if ( !a3 )
  {
    goto LABEL_x9EA;
  }

  v4 = sub_4B2A4(a3);

LABEL_x946:
  if ( a3[v4 - 1] )
  {
    v8 = a3 == nullptr;
    if ( a3 )
    {
      v8 = v4 == 0;
    }

    v9 = v8;
  }
  else
  {
    v9 = --v4 == 0;
    if ( !a3 )
    {
      v9 = 1;
    }
  }

LABEL_x95E:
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

  v13 = BUF_strndup(a3, v4);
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
