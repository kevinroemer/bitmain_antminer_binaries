int __fastcall i2d_PKCS8_PRIV_KEY_INFO(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, PKCS8_PRIV_KEY_INFO_it);
}
