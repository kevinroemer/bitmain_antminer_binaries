int __fastcall i2d_PKCS8_PRIV_KEY_INFO(int a1, int a2)
{
  return ASN1_item_i2d(a1, a2, &PKCS8_PRIV_KEY_INFO_it);
}
