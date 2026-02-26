int __fastcall d2i_RSAPrivateKey_bio(int a1, int a2)
{
  return ASN1_item_d2i_bio(&RSAPrivateKey_it, a1, a2);
}
