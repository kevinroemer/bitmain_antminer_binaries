int __fastcall i2d_PKCS12_MAC_DATA(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, PKCS12_MAC_DATA_it);
}
