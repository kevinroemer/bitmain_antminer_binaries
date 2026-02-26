// net.(*nsswitchConfig).init
void __gostk net__ptr_nsswitchConfig_init(net_nsswitchConfig *conf)
{
  chan_struct_ **v1; // r8
  int v2; // r10
  int v3; // r1
  net_nsswitchConfig *v4; // r0
  char v; // t1
  net_nssConf_0 *v6; // r2
  chan_struct_ *p_chan_struct_; // r3
  net_nsswitchConfig *v8; // r0
  string file; // [sp+4h] [bp-2Ch]
  net_nssConf_0 *src; // [sp+Ch] [bp-24h]
  _BYTE v11[20]; // [sp+1Ch] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  file.str = (uint8 *)"/etc/nsswitch.conf";
  file.len = 18;
  src = net_parseNSSConfFile(file);
  v4 = conf;
  v = conf->initOnce.done.v;
  v6 = src;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = (chan_struct_ *)v6;
    v1[1] = (chan_struct_ *)v4->nssConf;
  }

  v4->nssConf = v6;
  time_Now();
  ((void (*)(void))loc_8F0AC)();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &conf->lastChecked, v11);
  }

  ((void (*)(void))loc_8F0AC)();
  p_chan_struct_ = (chan_struct_ *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 1);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = p_chan_struct_;
    v8 = conf;
    v1[1] = (chan_struct_ *)conf->ch;
  }
  else
  {
    v8 = conf;
  }

  v8->ch = (chan_struct__0)p_chan_struct_;
}
