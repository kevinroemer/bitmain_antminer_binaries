// type:.eq.vendor/golang.org/x/net/http2/hpack.pairNameValue
bool __gostk type__eq_vendor_golang_org_x_net_http2_hpack_pairNameValue(
        vendor_golang_org_x_net_http2_hpack_pairNameValue *p,
        vendor_golang_org_x_net_http2_hpack_pairNameValue *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *v6; // [sp+4h] [bp-10h]
  uint8 *v7; // [sp+8h] [bp-Ch]
  uint8 *v8; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v10; // [sp+Ch] [bp-8h]
  bool v11; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->name.len != q->name.len )
  {
    return 0;
  }

  if ( p->value.len != q->value.len )
  {
    return 0;
  }

  str = p->name.str;
  v7 = q->name.str;
  len = p->name.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->value.str;
  v8 = q->value.str;
  v10 = p->value.len;
  runtime_memequal();
  return v11;
}
