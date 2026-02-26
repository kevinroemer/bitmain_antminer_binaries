int __fastcall d2i_PKCS7_fp(int a1, int a2)
{
  return ASN1_item_d2i_fp(&PKCS7_it, a1, a2);
}
