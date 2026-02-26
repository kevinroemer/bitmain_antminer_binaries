// vendor/golang.org/x/net/dns/dnsmessage.(*nestedError).Error
string __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_nestedError_Error(
        vendor_golang_org_x_net_dns_dnsmessage_nestedError_0 *e)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-20h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)((int (__gostk *)(void *))e->err.tab->Fun[0])(e->err.data);
  return runtime_concatstring3(nullptr, e->s, (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL), a0);
}
