int __fastcall X509V3_extensions_print(int a1, const char *a2, _DWORD *a3, int a4, int a5)
{
  int v9; // r7
  signed int i; // r6
  const char *v11; // r2
  int v12; // r5
  int object; // r0
  int data; // r0

  v9 = a5;
  if ( OPENSSL_sk_num((int)a3) > 0 )
  {
    if ( a2 )
    {
      v9 = a5 + 4;
      BIO_printf(a1, "%*s%s:\n", a5, &value, a2);
    }

    for ( i = 0; i < OPENSSL_sk_num((int)a3); ++i )
    {
      v12 = OPENSSL_sk_value(a3, i);
      if ( v9 && BIO_printf(a1, (unsigned __int8 *)"%*s", v9, &value) <= 0 )
      {
        return 0;
      }

      object = X509_EXTENSION_get_object(v12);
      i2a_ASN1_OBJECT(a1, object);
      v11 = X509_EXTENSION_get_critical(v12) ? "critical" : &value;
      if ( BIO_printf(a1, ": %s\n", v11) <= 0 )
      {
        return 0;
      }

      if ( !X509V3_EXT_print(a1, v12, a4, v9 + 4) )
      {
        BIO_printf(a1, (unsigned __int8 *)"%*s", v9 + 4, &value);
        data = X509_EXTENSION_get_data(v12);
        ASN1_STRING_print(a1, data);
      }

      if ( BIO_write(a1, (int)&word_1F9390, 1) <= 0 )
      {
        return 0;
      }
    }
  }

  return 1;
}
