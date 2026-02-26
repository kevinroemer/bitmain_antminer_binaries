// net.(*resolverConfig).init
void __gostk net__ptr_resolverConfig_init(net_resolverConfig *conf)
{
  chan_struct_ **v1; // r8
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  chan_struct_ *p_chan_struct_; // r3
  net_resolverConfig *v6; // r0
  string filename; // [sp+4h] [bp-2Ch]
  net_dnsConfig_0 *src; // [sp+Ch] [bp-24h]
  _BYTE v9[20]; // [sp+1Ch] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  filename.str = (uint8 *)"/etc/resolv.conf";
  filename.len = 16;
  src = net_dnsReadConfig(filename);
  v_low = SLOBYTE(conf->initOnce.done.v);
  sync_atomic_StorePointer(&conf->dnsConfig.v, src);
  time_Now();
  ((void (*)(void))loc_8F0AC)();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &conf->lastChecked, v9);
  }

  ((void (*)(void))loc_8F0AC)();
  p_chan_struct_ = (chan_struct_ *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 1);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = p_chan_struct_;
    v6 = conf;
    v1[1] = (chan_struct_ *)conf->ch;
  }
  else
  {
    v6 = conf;
  }

  v6->ch = (chan_struct__0)p_chan_struct_;
}
