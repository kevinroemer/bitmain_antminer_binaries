int __fastcall i2d_PKCS12_fp(int a1, int a2)
{
  return ASN1_item_i2d_fp(&PKCS12_it, a1, a2);
}
