// vendor/golang.org/x/net/dns/dnsmessage.unpackCNAMEResource
retval_1B65F4 __gostk vendor_golang_org_x_net_dns_dnsmessage_unpackCNAMEResource(_slice_uint8 msg, int off)
{
  int v2; // r10
  int v3; // r1
  retval_1B65F4 *p_result; // r1
  vendor_golang_org_x_net_dns_dnsmessage_Name *p_n; // r1
  retval_1B65F4 *v6; // r1
  retval_1B65F4 *v7; // r1
  retval_1B65F4 *v8; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Name *v9; // r1
  uint8 v10; // t1
  error_0 r1; // [sp+1Ch] [bp-108h]
  vendor_golang_org_x_net_dns_dnsmessage_Name n; // [sp+24h] [bp-100h] BYREF
  retval_1B65F4 result; // [sp+138h] [bp+14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  p_result = &result;
  do
  {
    p_result->_r0.CNAME.Data[0] = 0;
    p_result = (retval_1B65F4 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result._r0.CNAME.Length );

  p_n = &n;
  do
  {
    p_n->Data[0] = 0;
    p_n = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)p_n + 1);
  }
  while ( (int)p_n <= (int)&n.Length );

  r1 = vendor_golang_org_x_net_dns_dnsmessage__ptr_Name_unpack(&n, msg, off)._r1;
  if ( r1.tab )
  {
    v6 = &result;
    do
    {
      v6->_r0.CNAME.Data[0] = 0;
      v6 = (retval_1B65F4 *)((char *)v6 + 1);
    }
    while ( (int)v6 <= (int)&result._r0.CNAME.Length );

    result._r1 = r1;
  }
  else
  {
    v7 = &result;
    do
    {
      v7->_r0.CNAME.Data[0] = 0;
      v7 = (retval_1B65F4 *)((char *)v7 + 1);
    }
    while ( (int)v7 <= (int)&result._r0.CNAME.Length );

    v8 = &result;
    v9 = &n;
    do
    {
      v10 = v9->Data[0];
      v9 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v9 + 1);
      v8->_r0.CNAME.Data[0] = v10;
      v8 = (retval_1B65F4 *)((char *)v8 + 1);
    }
    while ( (int)v9 <= (int)&n.Length );

    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
