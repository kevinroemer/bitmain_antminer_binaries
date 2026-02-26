int **__fastcall X509_NAME_add_entry(int **result, int a2, signed int a3, int a4)
{
  int *v5; // r6
  int *v6; // r5
  _BOOL4 v9; // r10
  int v10; // r0
  unsigned int v11; // r4
  int v12; // r7
  int v13; // r0
  int v14; // r5
  signed int v15; // r4
  int v16; // r5
  int v17; // r0

  if ( result )
  {
    v5 = *result;
    v6 = (int *)result;
    v9 = a4 == 0;
    v10 = OPENSSL_sk_num((int)*result);
    v11 = v10;
    v6[1] = 1;
    if ( (a3 > v10) | ((unsigned int)a3 >> 31) )
    {
      if ( a4 != -1 )
      {
LABEL_x57D8:
        v12 = v11;
        if ( v11 )
        {
          v12 = *(_DWORD *)(OPENSSL_sk_value(v5, v11 - 1) + 8) + 1;
        }

        goto LABEL_x57DE;
      }
    }
    else
    {
      if ( a4 != -1 )
      {
        if ( a3 < v10 )
        {
          v11 = a3;
          v12 = *(_DWORD *)(OPENSSL_sk_value(v5, a3) + 8);
          v13 = X509_NAME_ENTRY_dup(a2);
          v14 = v13;
          if ( !v13 )
          {
LABEL_x57C4:
            X509_NAME_ENTRY_free(v14);
            return nullptr;
          }

          goto LABEL_x57EA;
        }

        v11 = a3;
        goto LABEL_x57D8;
      }

      v11 = a3;
    }

    if ( v11 )
    {
      v12 = *(_DWORD *)(OPENSSL_sk_value(v5, v11 - 1) + 8);
    }
    else
    {
      v9 = 1;
      v12 = 0;
    }

LABEL_x57DE:
    v13 = X509_NAME_ENTRY_dup(a2);
    v14 = v13;
    if ( !v13 )
    {
      goto LABEL_x57C4;
    }

LABEL_x57EA:
    *(_DWORD *)(v13 + 8) = v12;
    if ( OPENSSL_sk_insert(v5, v13, v11) )
    {
      if ( v9 )
      {
        v15 = v11 + 1;
        v16 = OPENSSL_sk_num((int)v5);
        if ( v16 > v15 )
        {
          do
          {
            v17 = OPENSSL_sk_value(v5, v15++);
            ++*(_DWORD *)(v17 + 8);
          }
          while ( v16 != v15 );
        }
      }

      return (int **)1;
    }
    else
    {
      ERR_put_error(11, 113, 65, (int)"crypto/x509/x509name.c", 227);
      X509_NAME_ENTRY_free(v14);
      return nullptr;
    }
  }

  return result;
}
