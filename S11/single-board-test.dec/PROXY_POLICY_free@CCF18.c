void __fastcall PROXY_POLICY_free(void *a1)
{
  ASN1_item_free(a1, (int)PROXY_POLICY_it);
}
