int __fastcall d2i_RSAPublicKey_bio(int a1, int a2)
{
  return ASN1_item_d2i_bio(&RSAPublicKey_it, a1, a2);
}
