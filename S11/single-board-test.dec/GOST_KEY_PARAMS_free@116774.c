void __fastcall GOST_KEY_PARAMS_free(void *a1)
{
  ASN1_item_free(a1, (int)GOST_KEY_PARAMS_it);
}
