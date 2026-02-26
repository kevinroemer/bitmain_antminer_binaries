void __fastcall PBE2PARAM_free(void *a1)
{
  ASN1_item_free(a1, (int)PBE2PARAM_it);
}
