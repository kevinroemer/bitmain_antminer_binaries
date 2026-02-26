void __fastcall GOST_KEY_AGREEMENT_INFO_free(void *a1)
{
  ASN1_item_free(a1, (int)GOST_KEY_AGREEMENT_INFO_it);
}
