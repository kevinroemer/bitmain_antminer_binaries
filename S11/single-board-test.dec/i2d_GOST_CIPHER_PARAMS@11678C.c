int __fastcall i2d_GOST_CIPHER_PARAMS(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, GOST_CIPHER_PARAMS_it);
}
