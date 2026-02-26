int __fastcall POLICYQUALINFO_free(int a1)
{
  return ASN1_item_free(a1, (int)POLICYQUALINFO_it);
}
