// net.(*Resolver).lookupIP
retval_1CEE48 __gostk net__ptr_Resolver_lookupIP(net_Resolver_0 *r, context_Context_0 ctx, string network, string host)
{
  int v4; // r10
  int v5; // r1
  void *data; // r4
  uint8 *v7; // r2
  internal_abi_ITab *tab; // r6
  vendor_golang_org_x_net_dns_dnsmessage_Name *p_cname; // r1
  uint8 v10; // t1
  interface__0 o; // [sp+4h] [bp-238h]
  retval_1BA47C v12; // [sp+14h] [bp-228h]
  retval_1C22A4 v13; // [sp+28h] [bp-214h] BYREF
  char v14; // [sp+13Ch] [bp-100h] BYREF
  retval_1CEE48 addrs; // [sp+25Ch] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  sync__ptr_Once_Do(&net_confOnce, (func)&off_323474);
  v12 = net__ptr_conf_hostLookupOrder(net_confVal, r, host);
  if ( !v12.ret )
  {
    o._type = (internal_abi_Type *)&RTYPE_string;
    o.data = &sCgoStubCgoNotA;
    runtime_gopanic(o);
  }

  v13 = net__ptr_Resolver_goLookupIPCNAMEOrder(r, ctx, network, host, v12.ret, v12.dnsConf);
  data = v13.err.data;
  v7 = (uint8 *)&v14;
  tab = v13.err.tab;
  p_cname = &v13.cname;
  do
  {
    v10 = p_cname->Data[0];
    p_cname = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)p_cname + 1);
    *v7++ = v10;
  }
  while ( (int)p_cname <= (int)&v13.cname.Length );

  addrs.addrs.array = v13.addrs.array;
  addrs.addrs.len = v13.addrs.len;
  addrs.addrs.cap = v13.addrs.cap;
  addrs.err.tab = tab;
  addrs.err.data = data;
  return addrs;
}
