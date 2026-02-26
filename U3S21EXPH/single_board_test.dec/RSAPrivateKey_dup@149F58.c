int __fastcall RSAPrivateKey_dup(int a1)
{
  return ASN1_item_dup(&RSAPrivateKey_it, a1);
}
