int __fastcall ocsp_certid_print(int a1, int a2, int a3)
{
  int v5; // r7

  v5 = a3 + 2;
  BIO_printf(a1, "%*sCertificate ID:\n", a3, &ptr);
  BIO_printf(a1, "%*sHash Algorithm: ", v5, &ptr);
  i2a_ASN1_OBJECT(a1, **(_DWORD **)a2);
  BIO_printf(a1, "\n%*sIssuer Name Hash: ", v5, &ptr);
  i2a_ASN1_STRING(a1, *(_DWORD *)(a2 + 4), 4);
  BIO_printf(a1, "\n%*sIssuer Key Hash: ", v5, &ptr);
  i2a_ASN1_STRING(a1, *(_DWORD *)(a2 + 8), 4);
  BIO_printf(a1, "\n%*sSerial Number: ", v5, &ptr);
  i2a_ASN1_INTEGER(a1, *(_DWORD *)(a2 + 12));
  BIO_printf(a1, "\n");
  return 1;
}
