int __fastcall d2i_PKCS7_ISSUER_AND_SERIAL(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, PKCS7_ISSUER_AND_SERIAL_it);
}
