// vendor/golang.org/x/net/dns/dnsmessage.(*Builder).Finish
retval_1B4C58 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Builder_Finish(
        vendor_golang_org_x_net_dns_dnsmessage_Builder *b)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 cap; // r2
  unsigned int start; // r1
  signed __int32 v5; // r2
  _slice_uint8 msg; // [sp+8h] [bp-18h]
  retval_1B4C58 result; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( b->section )
  {
    b->section = 6;
    cap = b->msg.cap;
    start = b->start;
    if ( cap < start )
    {
      runtime_panicSliceAcap();
    }

    v5 = cap - start;
    *(_QWORD *)&msg.array = &b->msg.array[start & (-v5 >> 31)];
    msg.cap = v5;
    vendor_golang_org_x_net_dns_dnsmessage__ptr_header_pack(&b->header, msg);
    result._r0.array = b->msg.array;
    result._r0.len = b->msg.len;
    result._r0.cap = b->msg.cap;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted;
  }

  return result;
}
