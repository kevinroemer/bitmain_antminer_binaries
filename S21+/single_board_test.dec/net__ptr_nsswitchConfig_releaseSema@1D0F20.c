// net.(*nsswitchConfig).releaseSema
void __gostk net__ptr_nsswitchConfig_releaseSema(net_nsswitchConfig *conf)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_chanrecv1((runtime_hchan_0 *)conf->ch, nullptr);
}
