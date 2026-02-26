int __fastcall i2d_RSA_PSS_PARAMS(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, RSA_PSS_PARAMS_it);
}
