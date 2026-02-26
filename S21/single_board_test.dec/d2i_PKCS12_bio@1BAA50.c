int __fastcall d2i_PKCS12_bio(int a1, int *a2)
{
  return ASN1_item_d2i_bio(PKCS12_it, a1, a2);
}
