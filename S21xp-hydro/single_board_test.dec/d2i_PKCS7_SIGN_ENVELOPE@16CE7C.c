int __fastcall d2i_PKCS7_SIGN_ENVELOPE(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, PKCS7_SIGN_ENVELOPE_it);
}
