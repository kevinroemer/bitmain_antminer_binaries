int __fastcall X509_POLICY_NODE_print(int a1, _DWORD **a2, int a3)
{
  _DWORD *v4; // r6
  int v5; // r5
  const char *v6; // r3
  _DWORD *v7; // r1

  v4 = *a2;
  v5 = a3 + 2;
  BIO_printf(a1, "%*sPolicy: ", a3, &value);
  i2a_ASN1_OBJECT(a1, v4[1]);
  BIO_puts(a1, (int)&word_20A5B0);
  if ( (*v4 & 0x10) != 0 )
  {
    v6 = "Critical";
  }
  else
  {
    v6 = "Non Critical";
  }

  BIO_printf(a1, "%*s%s\n", v5, &value, v6);
  v7 = (_DWORD *)v4[2];
  if ( v7 )
  {
    return print_qualifiers(a1, v7, v5);
  }
  else
  {
    return BIO_printf(a1, "%*sNo Qualifiers\n", v5, &value);
  }
}
