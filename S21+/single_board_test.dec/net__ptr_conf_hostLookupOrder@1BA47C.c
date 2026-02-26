// net.(*conf).hostLookupOrder
// local variable allocation has failed, the output may be wrong!
retval_1BA47C __gostk net__ptr_conf_hostLookupOrder(net_conf *c, net_Resolver_0 *r, string hostname)
{
  int v3; // r10
  int v4; // r1
  __int32 len; // r2
  uint8 *str; // r3
  int dnsDebugLevel; // [sp+20h] [bp-18h]
  void (__gostk *v8)(); // [sp+24h] [bp-14h] BYREF
  string v9; // [sp+28h] [bp-10h]
  retval_1BA47C *p_result; // [sp+30h] [bp-8h]
  void (**v11)(void); // [sp+34h] [bp-4h]
  retval_1BA47C result; // [sp+4Ch] [bp+14h] OVERLAPPED BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v11 = nullptr;
  result.ret = 0;
  result.dnsConf = nullptr;
  dnsDebugLevel = c->dnsDebugLevel;
  if ( dnsDebugLevel <= 1 )
  {
    len = hostname.len;
    str = hostname.str;
  }
  else
  {
    v8 = net__ptr_conf_hostLookupOrder_func1;
    len = hostname.len;
    v9 = hostname;
    str = hostname.str;
    p_result = &result;
    v11 = (void (**)(void))&v8;
  }

  result = net__ptr_conf_lookupOrder(c, r, (string)__PAIR64__(len, (unsigned int)str));
  if ( dnsDebugLevel > 1 )
  {
    (*v11)();
  }

  return result;
}
