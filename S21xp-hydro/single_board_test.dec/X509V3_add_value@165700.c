int __fastcall X509V3_add_value(const char *a1, char *a2, int **a3)
{
  _BYTE *v5; // r6
  _DWORD *v6; // r4
  int result; // r0
  int *v8; // r0

  v5 = a1;
  if ( a1 )
  {
    v5 = BUF_strdup(a1);
    if ( !v5 )
    {
      a2 = nullptr;

LABEL_x77E:
      ERR_put_error(34, 105, 65, (int)"v3_utl.c", 102);
      goto LABEL_x762;
    }
  }

  if ( a2 )
  {
    a2 = BUF_strdup(a2);
    if ( !a2 )
    {
      goto LABEL_x77E;
    }
  }

  v6 = CRYPTO_malloc(12, (int)"v3_utl.c", 91);
  if ( !v6 )
  {
    goto LABEL_x77E;
  }

  if ( *a3 || (v8 = sk_new_null(), (*a3 = v8) != nullptr) )
  {
    v6[1] = v5;
    v6[2] = a2;
    *v6 = 0;
    if ( sk_push(*a3, (int)v6) )
    {
      return 1;
    }
  }

  ERR_put_error(34, 105, 65, (int)"v3_utl.c", 102);
  CRYPTO_free(v6);

LABEL_x762:
  if ( v5 )
  {
    CRYPTO_free(v5);
  }

  result = (int)a2;
  if ( a2 )
  {
    CRYPTO_free(a2);
    return 0;
  }

  return result;
}
