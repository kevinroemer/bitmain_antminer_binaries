int __fastcall i2r_ocsp_serviceloc(int a1, int a2, int a3, int a4)
{
  int v7; // r8
  int v8; // r5
  int *v9; // r6
  bool v10; // cc
  unsigned int v11; // r1

  if ( BIO_printf(a3, "%*sIssuer: ", a4, &value) <= 0
    || X509_NAME_print_ex(a3, *(int **)a2, 0, (int)&gHistory_Result[11].asic_core_nonce_num[36][1183]) <= 0 )
  {
    return 0;
  }

  v7 = 2 * a4;
  v8 = 0;
  while ( 1 )
  {
    v10 = v8 < OPENSSL_sk_num(*(_DWORD *)(a2 + 4));
    v11 = v8++;
    if ( !v10 )
    {
      break;
    }

    v9 = (int *)OPENSSL_sk_value(*(_DWORD **)(a2 + 4), v11);
    if ( BIO_printf(a3, (unsigned __int8 *)"\n%*s", v7, &value) <= 0
      || i2a_ASN1_OBJECT(a3, *v9) <= 0
      || BIO_puts(a3, (int)" - ") <= 0
      || GENERAL_NAME_print(a3, v9[1]) <= 0 )
    {
      return 0;
    }
  }

  return 1;
}
