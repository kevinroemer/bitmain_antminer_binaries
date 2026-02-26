void __fastcall POLICYQUALINFO_free(void *a1)
{
  ASN1_item_free(a1, (int)POLICYQUALINFO_it);
}
