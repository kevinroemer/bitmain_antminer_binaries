// net.(*Resolver).goLookupIPCNAMEOrder.func3
void __gostk net__ptr_Resolver_goLookupIPCNAMEOrder_func3(string fqdn, unsigned __int16 qtype)
{
  _DWORD *v2; // r7
  net_Resolver_0 **v3; // r8
  int v4; // r10
  int v5; // r1
  net_Resolver_0 *v6; // r0
  net_Resolver_0 *v7; // r1
  net_Resolver_0 *v8; // r2
  net_dnsConfig_0 *v9; // r3
  uint8 *str; // r4
  chan_net_result_2 v11; // r5
  runtime_funcval *v12; // r0
  net_Resolver_0 *v13; // r1
  int32 v14; // [sp+10h] [bp-18h]
  net_Resolver_0 *r; // [sp+14h] [bp-14h]
  chan_net_result_2 lane; // [sp+18h] [bp-10h]
  net_Resolver_0 *v17; // [sp+1Ch] [bp-Ch]
  net_dnsConfig_0 *conf; // [sp+20h] [bp-8h]
  net_Resolver_0 *v19; // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v17 = (net_Resolver_0 *)v2[3];
  conf = (net_dnsConfig_0 *)v2[4];
  lane = (chan_net_result_2)v2[5];
  v14 = v2[2];
  r = (net_Resolver_0 *)v2[1];
  sync__ptr_WaitGroup_Add(&net_dnsWaitGroup, 1);
  v6 = (net_Resolver_0 *)runtime_newobject((internal_abi_Type *)&stru_2EC818);
  *(_DWORD *)&v6->PreferGo = net__ptr_Resolver_goLookupIPCNAMEOrder_func3_1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier5();
    v7 = r;
    *v3 = r;
    v8 = v17;
    v3[1] = v17;
    v9 = conf;
    v3[2] = (net_Resolver_0 *)conf;
    str = fqdn.str;
    v3[3] = (net_Resolver_0 *)fqdn.str;
    v11 = lane;
    v3[4] = (net_Resolver_0 *)lane;
  }
  else
  {
    v7 = r;
    v8 = v17;
    v9 = conf;
    str = fqdn.str;
    v11 = lane;
  }

  v19 = v6;
  v6->Dial = (funccontext_Context_comma_string_comma_string_net_Conn_comma_error)v7;
  v6->lookupGroup.mu.state = v14;
  v6->lookupGroup.mu.sema = (uint32)v8;
  v6->lookupGroup.m = (map_string__ptr_internal_singleflight_call_0)v9;
  v6[1].Dial = (funccontext_Context_comma_string_comma_string_net_Conn_comma_error)fqdn.len;
  *(_DWORD *)&v6[1].PreferGo = str;
  v6[1].lookupGroup.mu.state = (int32)v11;
  v12 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2DCD88);
  v12->fn = (uintptr)net__ptr_Resolver_goLookupIPCNAMEOrder_func3_gowrap1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v13 = v19;
    *v3 = v19;
  }
  else
  {
    v13 = v19;
  }

  v12[1].fn = (uintptr)v13;
  LOWORD(v12[2].fn) = qtype;
  runtime_newproc(v12);
}
