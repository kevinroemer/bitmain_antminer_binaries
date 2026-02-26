int __fastcall i2r_certpol(int a1, _DWORD *a2, int a3, int a4)
{
  int v7; // r4
  bool v8; // cc
  unsigned int v9; // r1
  _DWORD *v10; // r11
  _DWORD *v11; // r1

  v7 = 0;
  while ( 1 )
  {
    v8 = v7 < OPENSSL_sk_num((int)a2);
    v9 = v7++;
    if ( !v8 )
    {
      break;
    }

    v10 = (_DWORD *)OPENSSL_sk_value(a2, v9);
    BIO_printf(a3, "%*sPolicy: ", a4, &value);
    i2a_ASN1_OBJECT(a3, *v10);
    BIO_puts(a3, (int)&word_20A5B0);
    v11 = (_DWORD *)v10[1];
    if ( v11 )
    {
      print_qualifiers(a3, v11, a4 + 2);
    }
  }

  return 1;
}
