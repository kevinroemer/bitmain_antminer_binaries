_DWORD *__fastcall X509V3_EXT_val_prn(_DWORD *result, _DWORD *a2, int a3, signed int a4)
{
  _DWORD *v5; // r5
  signed int v7; // r4
  bool v8; // cc
  int v9; // r3
  const char *v10; // r7
  const char *v11; // r3
  signed int i; // r4
  int v13; // r3
  const char *v14; // lr
  const char *v15; // r3

  v5 = result;
  v7 = a4;
  if ( a2 )
  {
    if ( !a4 || !sk_num((int)a2) )
    {
      BIO_printf((int)v5, "%*s", a3, &value);
      if ( !sk_num((int)a2) )
      {
        BIO_puts(v5, (int)"<EMPTY>\n");
      }
    }

    if ( v7 )
    {
      for ( i = 0; ; ++i )
      {
        v8 = i < sk_num((int)a2);
        result = v5;
        if ( !v8 )
        {
          break;
        }

        BIO_printf((int)v5, "%*s", a3, &value);
        v13 = sk_value(a2, i);
        v14 = *(const char **)(v13 + 4);
        if ( v14 )
        {
          v15 = *(const char **)(v13 + 8);
          if ( v15 )
          {
            BIO_printf((int)v5, "%s:%s", v14, v15);
          }
          else
          {
            BIO_puts(v5, (int)v14);
          }
        }
        else
        {
          BIO_puts(v5, *(_DWORD *)(v13 + 8));
        }

        BIO_puts(v5, (int)"\n");
      }
    }
    else
    {
      while ( 1 )
      {
        v8 = v7 < sk_num((int)a2);
        result = v5;
        if ( !v8 )
        {
          break;
        }

        if ( v7 > 0 )
        {
          BIO_printf((int)v5, ", ");
        }

        v9 = sk_value(a2, v7);
        v10 = *(const char **)(v9 + 4);
        if ( v10 )
        {
          v11 = *(const char **)(v9 + 8);
          if ( v11 )
          {
            BIO_printf((int)v5, "%s:%s", v10, v11);
          }
          else
          {
            BIO_puts(v5, (int)v10);
          }
        }
        else
        {
          BIO_puts(v5, *(_DWORD *)(v9 + 8));
        }

        ++v7;
      }
    }
  }

  return result;
}
