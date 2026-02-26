int __fastcall i2r_ASIdentifierChoice_part_2(int a1, int a2, int a3)
{
  signed int v4; // r4
  int v7; // r0
  unsigned int v8; // r1
  _DWORD *v9; // r5
  const char *v10; // r0
  char *v11; // r9
  const char *v12; // r0
  char *v13; // r5
  int v14; // r0
  int v16; // r0
  void *v17; // r5

  v4 = 0;
  v7 = OPENSSL_sk_num(*(_DWORD *)(a2 + 4));
  v8 = 0;
  if ( v7 <= 0 )
  {
    return 1;
  }

  while ( 1 )
  {
    v9 = (_DWORD *)OPENSSL_sk_value(*(_DWORD **)(a2 + 4), v8);
    if ( *v9 )
    {
      break;
    }

    v16 = i2s_ASN1_INTEGER(0, v9[1]);
    v17 = (void *)v16;
    if ( !v16 )
    {
      return 0;
    }

    BIO_printf(a1, "%*s%s\n", a3 + 2, &value, v16);
    CRYPTO_free(v17);

LABEL_xCAE:
    ++v4;
    v14 = OPENSSL_sk_num(*(_DWORD *)(a2 + 4));
    v8 = v4;
    if ( v4 >= v14 )
    {
      return 1;
    }
  }

  if ( *v9 == 1 )
  {
    v10 = (const char *)i2s_ASN1_INTEGER(0, *(_DWORD *)v9[1]);
    v11 = (char *)v10;
    if ( v10 )
    {
      BIO_printf(a1, "%*s%s-", a3 + 2, &value, v10);
      CRYPTO_free(v11);
      v12 = (const char *)i2s_ASN1_INTEGER(0, *(_DWORD *)(v9[1] + 4));
      v13 = (char *)v12;
      if ( v12 )
      {
        BIO_printf(a1, (unsigned __int8 *)"%s\n", v12);
        CRYPTO_free(v13);
        goto LABEL_xCAE;
      }
    }
  }

  return 0;
}
