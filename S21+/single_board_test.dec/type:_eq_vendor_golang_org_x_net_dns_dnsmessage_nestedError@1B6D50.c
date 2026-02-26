// type:.eq.vendor/golang.org/x/net/dns/dnsmessage.nestedError
bool __gostk type__eq_vendor_golang_org_x_net_dns_dnsmessage_nestedError(
        vendor_golang_org_x_net_dns_dnsmessage_nestedError_0 *p,
        vendor_golang_org_x_net_dns_dnsmessage_nestedError_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *x; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  char v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->s.len != q->s.len )
  {
    return 0;
  }

  str = p->s.str;
  x = q->s.str;
  y = (void *)p->s.len;
  runtime_memequal();
  return v8 && p->err.tab == q->err.tab && runtime_ifaceeq(p->err.tab, p->err.data, q->err.data);
}
