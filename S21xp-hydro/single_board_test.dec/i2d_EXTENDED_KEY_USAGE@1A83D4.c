int __fastcall i2d_EXTENDED_KEY_USAGE(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, EXTENDED_KEY_USAGE_it);
}
