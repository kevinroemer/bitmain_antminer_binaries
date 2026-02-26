int __fastcall X509V3_extensions_print(_DWORD *a1, const char *a2, _DWORD *a3, int a4, int a5)
{
  int v8; // r7
  int v9; // r6
  bool v10; // cc
  unsigned int v11; // r1
  int v12; // r5
  int object; // r0
  char *v14; // r2

  v8 = a5;
  if ( sk_num((int)a3) > 0 )
  {
    if ( a2 )
    {
      v8 = a5 + 4;
      BIO_printf((int)a1, "%*s%s:\n", a5, &value, a2);
    }

    v9 = 0;
    while ( 1 )
    {
      v10 = v9 < sk_num((int)a3);
      v11 = v9++;
      if ( !v10 )
      {
        break;
      }

      v12 = sk_value(a3, v11);
      if ( !v8 || BIO_printf((int)a1, "%*s", v8, &value) > 0 )
      {
        object = X509_EXTENSION_get_object(v12);
        i2a_ASN1_OBJECT((int)a1, object);
        v14 = X509_EXTENSION_get_critical(v12) ? "critical" : (char *)&value;
        if ( BIO_printf((int)a1, ": %s\n", v14) > 0 )
        {
          if ( !X509V3_EXT_print(a1, v12, a4, v8 + 4) )
          {
            BIO_printf((int)a1, "%*s", v8 + 4, &value);
            ASN1_STRING_print((int)a1, *(int **)(v12 + 8));
          }

          if ( BIO_write((int)a1, (int)"\n", 1) > 0 )
          {
            continue;
          }
        }
      }

      return 0;
    }
  }

  return 1;
}
