// vendor/golang.org/x/text/unicode/norm.(*nfcTrie).lookupValue
uint16 __gostk vendor_golang_org_x_text_unicode_norm__ptr_nfcTrie_lookupValue(
        vendor_golang_org_x_text_unicode_norm_nfcTrie *t,
        uint32 n,
        uint8 b)
{
  int v3; // r10
  int v4; // r1
  uint32 v5; // r0

  v4 = *(_DWORD *)(v3 + 8);
  if ( n >= 46 )
  {
    return vendor_golang_org_x_text_unicode_norm__ptr_sparseBlocks_lookup(
             &vendor_golang_org_x_text_unicode_norm_nfcSparse,
             n - 46,
             b);
  }

  v5 = b + (n << 6);
  if ( v5 >= 3072 )
  {
    runtime_panicIndexU();
  }

  return vendor_golang_org_x_text_unicode_norm_nfcValues[v5];
}
