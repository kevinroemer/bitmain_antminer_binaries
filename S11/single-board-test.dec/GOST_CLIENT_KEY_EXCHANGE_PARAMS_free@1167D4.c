void __fastcall GOST_CLIENT_KEY_EXCHANGE_PARAMS_free(void *a1)
{
  ASN1_item_free(a1, (int)GOST_CLIENT_KEY_EXCHANGE_PARAMS_it);
}
