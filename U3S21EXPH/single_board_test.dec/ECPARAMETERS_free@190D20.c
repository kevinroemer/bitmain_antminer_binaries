void __fastcall ECPARAMETERS_free(void *a1)
{
  ASN1_item_free(a1, (int)&ECPARAMETERS_it);
}
