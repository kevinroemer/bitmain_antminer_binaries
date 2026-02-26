int __fastcall PROXY_POLICY_free(int a1)
{
  return ASN1_item_free(a1, (int)PROXY_POLICY_it);
}
