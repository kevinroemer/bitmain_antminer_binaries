void __fastcall POLICYINFO_free(void *a1)
{
  ASN1_item_free(a1, (int)&POLICYINFO_it);
}
