int __fastcall d2i_GOST_CLIENT_KEY_EXCHANGE_PARAMS(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, GOST_CLIENT_KEY_EXCHANGE_PARAMS_it);
}
