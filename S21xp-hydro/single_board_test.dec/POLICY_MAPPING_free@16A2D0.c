void __fastcall POLICY_MAPPING_free(void *a1)
{
  ASN1_item_free(a1, (int)&POLICY_MAPPING_it);
}
