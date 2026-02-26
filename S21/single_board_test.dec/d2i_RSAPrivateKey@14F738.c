int __fastcall d2i_RSAPrivateKey(int *a1, void **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, RSAPrivateKey_it);
}
