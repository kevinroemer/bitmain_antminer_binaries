int __fastcall i2r_certpol(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int v7; // r9
  int v8; // r4
  bool v9; // cc
  unsigned int v10; // r1
  int *v11; // r6
  _DWORD *v12; // r1

  v7 = a4 + 2;
  v8 = 0;
  while ( 1 )
  {
    v9 = v8 < sk_num((int)a2);
    v10 = v8++;
    if ( !v9 )
    {
      break;
    }

    v11 = (int *)sk_value(a2, v10);
    BIO_printf((int)a3, "%*sPolicy: ", a4, &value);
    i2a_ASN1_OBJECT((int)a3, *v11);
    BIO_puts(a3, (int)"\n");
    v12 = (_DWORD *)v11[1];
    if ( v12 )
    {
      print_qualifiers(a3, v12, v7);
    }
  }

  return 1;
}
