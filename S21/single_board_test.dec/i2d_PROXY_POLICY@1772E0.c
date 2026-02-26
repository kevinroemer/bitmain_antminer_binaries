int __fastcall i2d_PROXY_POLICY(size_t *a1, _BYTE **a2)
{
  return ASN1_item_i2d(a1, a2, PROXY_POLICY_it);
}
