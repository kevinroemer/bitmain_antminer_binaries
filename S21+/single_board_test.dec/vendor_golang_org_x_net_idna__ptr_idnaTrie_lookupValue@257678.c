// vendor/golang.org/x/net/idna.(*idnaTrie).lookupValue
uint16 __gostk vendor_golang_org_x_net_idna__ptr_idnaTrie_lookupValue(
        vendor_golang_org_x_net_idna_idnaTrie *t,
        uint32 n,
        uint8 b)
{
  int v3; // r10
  int v4; // r1
  uint32 v5; // r0

  v4 = *(_DWORD *)(v3 + 8);
  if ( n >= 133 )
  {
    return vendor_golang_org_x_net_idna__ptr_sparseBlocks_lookup(&vendor_golang_org_x_net_idna_idnaSparse, n - 133, b);
  }

  v5 = b + (n << 6);
  if ( v5 >= 8640 )
  {
    runtime_panicIndexU();
  }

  return vendor_golang_org_x_net_idna_idnaValues[v5];
}
