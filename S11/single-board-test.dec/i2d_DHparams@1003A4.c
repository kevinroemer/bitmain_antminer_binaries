int __fastcall i2d_DHparams(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, DHparams_it);
}
