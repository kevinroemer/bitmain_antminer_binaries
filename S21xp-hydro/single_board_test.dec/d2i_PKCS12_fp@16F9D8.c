int __fastcall d2i_PKCS12_fp(int a1, int a2)
{
  return ASN1_item_d2i_fp(&PKCS12_it, a1, a2);
}
