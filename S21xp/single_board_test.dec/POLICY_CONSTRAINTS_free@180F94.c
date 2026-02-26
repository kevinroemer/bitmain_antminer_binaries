int __fastcall POLICY_CONSTRAINTS_free(int a1)
{
  return ASN1_item_free(a1, (int)POLICY_CONSTRAINTS_it);
}
