// vendor/golang.org/x/text/unicode/norm.(*nfkcTrie).lookupValue
uint16 __gostk vendor_golang_org_x_text_unicode_norm__ptr_nfkcTrie_lookupValue(
        vendor_golang_org_x_text_unicode_norm_nfkcTrie *t,
        uint32 n,
        uint8 b)
{
  int v3; // r10
  int v4; // r1
  uint32 v5; // r0

  v4 = *(_DWORD *)(v3 + 8);
  if ( n >= 95 )
  {
    return vendor_golang_org_x_text_unicode_norm__ptr_sparseBlocks_lookup(
             &vendor_golang_org_x_text_unicode_norm_nfkcSparse,
             n - 95,
             b);
  }

  v5 = b + (n << 6);
  if ( v5 >= 6208 )
  {
    runtime_panicIndexU();
  }

  return vendor_golang_org_x_text_unicode_norm_nfkcValues[v5];
}
