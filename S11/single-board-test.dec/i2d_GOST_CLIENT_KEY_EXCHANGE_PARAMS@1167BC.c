int __fastcall i2d_GOST_CLIENT_KEY_EXCHANGE_PARAMS(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, GOST_CLIENT_KEY_EXCHANGE_PARAMS_it);
}
