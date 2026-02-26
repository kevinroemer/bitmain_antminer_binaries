int __fastcall d2i_PROXY_POLICY(int *a1, char **a2, int a3)
{
  return ASN1_item_d2i(a1, a2, a3, PROXY_POLICY_it);
}
