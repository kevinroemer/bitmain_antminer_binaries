int __fastcall i2d_PBKDF2PARAM(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, PBKDF2PARAM_it);
}
