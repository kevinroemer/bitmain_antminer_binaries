// vendor/golang.org/x/net/dns/dnsmessage.(*Parser).CNAMEResource
retval_1B3D78 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_CNAMEResource(
        vendor_golang_org_x_net_dns_dnsmessage_Parser *p)
{
  int v1; // r10
  int v2; // r1
  retval_1B3D78 *p_result; // r1
  internal_abi_ITab *tab; // r0
  uint8 *v5; // r2
  void *data; // r3
  retval_1B65F4 *v7; // r1
  uint8 v8; // t1
  vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *p_r; // r2
  uint8 *v10; // r1
  uint8 v11; // t1
  retval_1B3D78 *v12; // r1
  retval_1B3D78 *v13; // r2
  vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *v14; // r1
  uint8 v15; // t1
  retval_1B65F4 v16; // [sp+14h] [bp-308h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource r; // [sp+11Ch] [bp-200h] BYREF
  _BYTE v18[255]; // [sp+21Ch] [bp-100h] BYREF
  char v19; // [sp+31Bh] [bp-1h] BYREF
  retval_1B3D78 result; // [sp+324h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->_r0.CNAME.Data[0] = 0;
    p_result = (retval_1B3D78 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result._r0.CNAME.Length );

  if ( p->resHeaderValid && p->resHeaderType == 5 )
  {
    v16 = vendor_golang_org_x_net_dns_dnsmessage_unpackCNAMEResource(p->msg, p->off);
    tab = v16._r1.tab;
    v5 = v18;
    data = v16._r1.data;
    v7 = &v16;
    do
    {
      v8 = v7->_r0.CNAME.Data[0];
      v7 = (retval_1B65F4 *)((char *)v7 + 1);
      *v5++ = v8;
    }
    while ( (int)v7 <= (int)&v16._r0.CNAME.Length );

    p_r = &r;
    v10 = v18;
    do
    {
      v11 = *v10++;
      p_r->CNAME.Data[0] = v11;
      p_r = (vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *)((char *)p_r + 1);
    }
    while ( (int)v10 <= (int)&v19 );

    if ( tab )
    {
      v12 = &result;
      do
      {
        v12->_r0.CNAME.Data[0] = 0;
        v12 = (retval_1B3D78 *)((char *)v12 + 1);
      }
      while ( (int)v12 <= (int)&result._r0.CNAME.Length );

      result._r1.tab = tab;
      result._r1.data = data;
    }
    else
    {
      p->off += p->resHeaderLength;
      p->resHeaderValid = 0;
      ++p->index;
      v13 = &result;
      v14 = &r;
      do
      {
        v15 = v14->CNAME.Data[0];
        v14 = (vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *)((char *)v14 + 1);
        v13->_r0.CNAME.Data[0] = v15;
        v13 = (retval_1B3D78 *)((char *)v13 + 1);
      }
      while ( (int)v14 <= (int)&r.CNAME.Length );

      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }
  else
  {
    result._r1 = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted;
  }

  return result;
}
