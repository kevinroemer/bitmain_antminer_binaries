size_t *__fastcall v2i_ASN1_BIT_STRING(int a1, int a2, _DWORD *a3)
{
  size_t *v5; // r10
  unsigned int v6; // r7
  int v7; // r0
  int v8; // r4
  _DWORD *v9; // r8
  const char *v10; // r5
  const char *v11; // r6

  v5 = (size_t *)ASN1_BIT_STRING_new();
  if ( v5 )
  {
    v6 = 0;
    if ( OPENSSL_sk_num((int)a3) <= 0 )
    {
      return v5;
    }
    else
    {
      while ( 1 )
      {
        v7 = OPENSSL_sk_value(a3, v6);
        v8 = *(_DWORD *)(a1 + 52);
        v9 = (_DWORD *)v7;
        v10 = *(const char **)(v8 + 4);
        if ( !v10 )
        {
LABEL_x87A8:
          ERR_put_error(34, 101, 111, (int)"crypto/x509v3/v3_bitst.c", 86);
          ERR_add_error_data(6, "section:", *v9, ",name:", v9[1], ",value:", v9[2]);
          ASN1_BIT_STRING_free((int)v5);
          return nullptr;
        }

        v11 = *(const char **)(v7 + 4);
        while ( strcmp(*(const char **)(v8 + 8), v11) && strcmp(v10, v11) )
        {
          v8 += 12;
          v10 = *(const char **)(v8 + 4);
          __pld((void *)(v8 + 76));
          if ( !v10 )
          {
            goto LABEL_x87A8;
          }
        }

        if ( !ASN1_BIT_STRING_set_bit(v5, *(_DWORD *)v8, 1) )
        {
          break;
        }

        if ( !*(_DWORD *)(v8 + 4) )
        {
          goto LABEL_x87A8;
        }

        if ( (int)++v6 >= OPENSSL_sk_num((int)a3) )
        {
          return v5;
        }
      }

      ERR_put_error(34, 101, 65, (int)"crypto/x509v3/v3_bitst.c", 77);
      ASN1_BIT_STRING_free((int)v5);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(34, 101, 65, (int)"crypto/x509v3/v3_bitst.c", 67);
    return nullptr;
  }
}
