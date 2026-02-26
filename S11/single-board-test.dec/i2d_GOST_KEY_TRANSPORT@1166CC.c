int __fastcall i2d_GOST_KEY_TRANSPORT(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, GOST_KEY_TRANSPORT_it);
}
