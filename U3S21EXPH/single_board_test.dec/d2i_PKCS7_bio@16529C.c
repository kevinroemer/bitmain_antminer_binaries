int __fastcall d2i_PKCS7_bio(int a1, int a2)
{
  return ASN1_item_d2i_bio(&PKCS7_it, a1, a2);
}
