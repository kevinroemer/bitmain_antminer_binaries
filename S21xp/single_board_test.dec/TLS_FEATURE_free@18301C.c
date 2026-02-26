int __fastcall TLS_FEATURE_free(int a1)
{
  return ASN1_item_free(a1, (int)TLS_FEATURE_it);
}
