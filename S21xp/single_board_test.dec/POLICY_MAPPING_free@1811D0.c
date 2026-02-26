int __fastcall POLICY_MAPPING_free(int a1)
{
  return ASN1_item_free(a1, (int)&POLICY_MAPPING_it);
}
