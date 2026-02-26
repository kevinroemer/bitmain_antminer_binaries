void __fastcall ECPKPARAMETERS_free(void *a1)
{
  ASN1_item_free(a1, (int)ECPKPARAMETERS_it);
}
