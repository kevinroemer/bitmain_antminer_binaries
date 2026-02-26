void __fastcall GOST_CIPHER_PARAMS_free(void *a1)
{
  ASN1_item_free(a1, (int)GOST_CIPHER_PARAMS_it);
}
