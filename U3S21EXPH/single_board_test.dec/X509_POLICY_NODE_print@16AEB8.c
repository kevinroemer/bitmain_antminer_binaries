int __fastcall X509_POLICY_NODE_print(_DWORD *a1, _DWORD **a2, int a3)
{
  _DWORD *v4; // r5
  int v5; // r6
  char *v6; // r7
  _DWORD *v7; // r1

  v4 = *a2;
  v5 = a3 + 2;
  BIO_printf((int)a1, "%*sPolicy: ", a3, &value);
  i2a_ASN1_OBJECT((int)a1, v4[1]);
  BIO_puts(a1, (int)"\n");
  v6 = "Critical";
  if ( (*v4 & 0x10) == 0 )
  {
    v6 = "Non Critical";
  }

  BIO_printf((int)a1, "%*s%s\n", v5, &value, v6);
  v7 = (_DWORD *)v4[2];
  if ( v7 )
  {
    return print_qualifiers(a1, v7, v5);
  }
  else
  {
    return BIO_printf((int)a1, "%*sNo Qualifiers\n", v5, &value);
  }
}
