int __fastcall i2d_ECPKPARAMETERS(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, ECPKPARAMETERS_it);
}
