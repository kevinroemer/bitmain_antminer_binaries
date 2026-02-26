int __fastcall X509V3_EXT_val_prn(int result, _DWORD *a2, int a3, signed int a4)
{
  signed int v5; // r4
  int v7; // r5
  signed int i; // r4
  bool v9; // cc
  int v10; // r3
  const char *v11; // r7
  const char *v12; // r3
  int v13; // r3
  const char *v14; // r7
  const char *v15; // r3

  if ( a2 )
  {
    v5 = a4;
    v7 = result;
    if ( a4 && OPENSSL_sk_num((int)a2) )
    {
      goto LABEL_x77A8;
    }

    BIO_printf(v7, (unsigned __int8 *)"%*s", a3, &value);
    if ( !OPENSSL_sk_num((int)a2) )
    {
      BIO_puts(v7, (int)"<EMPTY>\n");
    }

    if ( v5 )
    {
LABEL_x77A8:
      for ( i = 0; ; ++i )
      {
        v9 = i < OPENSSL_sk_num((int)a2);
        result = v7;
        if ( !v9 )
        {
          break;
        }

        BIO_printf(v7, (unsigned __int8 *)"%*s", a3, &value);
        v10 = OPENSSL_sk_value(a2, i);
        v11 = *(const char **)(v10 + 4);
        if ( v11 )
        {
          v12 = *(const char **)(v10 + 8);
          if ( v12 )
          {
            BIO_printf(v7, "%s:%s", v11, v12);
          }
          else
          {
            BIO_puts(v7, (int)v11);
          }
        }
        else
        {
          BIO_puts(v7, *(_DWORD *)(v10 + 8));
        }

        BIO_puts(v7, (int)&word_1FED38);
      }
    }
    else
    {
      while ( 1 )
      {
        v9 = v5 < OPENSSL_sk_num((int)a2);
        result = v7;
        if ( !v9 )
        {
          break;
        }

        if ( v5 > 0 )
        {
          BIO_printf(v7, ", ");
        }

        v13 = OPENSSL_sk_value(a2, v5);
        v14 = *(const char **)(v13 + 4);
        if ( v14 )
        {
          v15 = *(const char **)(v13 + 8);
          if ( v15 )
          {
            BIO_printf(v7, "%s:%s", v14, v15);
          }
          else
          {
            BIO_puts(v7, (int)v14);
          }
        }
        else
        {
          BIO_puts(v7, *(_DWORD *)(v13 + 8));
        }

        ++v5;
      }
    }
  }

  return result;
}
