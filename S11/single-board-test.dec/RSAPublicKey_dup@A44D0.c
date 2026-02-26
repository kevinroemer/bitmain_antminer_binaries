int __fastcall RSAPublicKey_dup(int a1)
{
  return ASN1_item_dup(&RSAPublicKey_it, a1);
}
