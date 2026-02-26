int __fastcall i2d_EC_PRIVATEKEY(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, EC_PRIVATEKEY_it);
}
