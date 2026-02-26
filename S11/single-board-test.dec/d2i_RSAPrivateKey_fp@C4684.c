int __fastcall d2i_RSAPrivateKey_fp(int a1, int a2)
{
  return ASN1_item_d2i_fp(&RSAPrivateKey_it, a1, a2);
}
