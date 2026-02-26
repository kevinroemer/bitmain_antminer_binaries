int __fastcall i2r_ocsp_serviceloc(int a1, int *a2, _DWORD *a3, int a4)
{
  int v7; // r8
  int v8; // r5
  int v9; // r6
  bool v10; // cc
  unsigned int v11; // r1

  if ( BIO_printf((int)a3, "%*sIssuer: ", a4, &ptr) <= 0 || X509_NAME_print_ex((int)a3, *a2, 0, (int)&unk_82031F) <= 0 )
  {
    return 0;
  }

  v7 = 2 * a4;
  v8 = 0;
  while ( 1 )
  {
    v10 = v8 < sk_num(a2[1]);
    v11 = v8++;
    if ( !v10 )
    {
      break;
    }

    v9 = sk_value((_DWORD *)a2[1], v11);
    if ( BIO_printf((int)a3, "\n%*s", v7, &ptr) <= 0
      || i2a_ASN1_OBJECT((int)a3, *(_DWORD *)v9) <= 0
      || BIO_puts(a3, (int)" - ") <= 0
      || GENERAL_NAME_print(a3, *(_DWORD **)(v9 + 4)) <= 0 )
    {
      return 0;
    }
  }

  return 1;
}
