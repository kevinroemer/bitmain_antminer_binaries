void __fastcall POLICY_CONSTRAINTS_free(void *a1)
{
  ASN1_item_free(a1, (int)&POLICY_CONSTRAINTS_it);
}
