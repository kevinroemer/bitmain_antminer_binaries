int __fastcall i2d_RSA_OAEP_PARAMS(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, RSA_OAEP_PARAMS_it);
}
