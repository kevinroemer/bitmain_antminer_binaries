// net.getSystemDNSConfig
net_dnsConfig_0 *__gostk net_getSystemDNSConfig()
{
  int v0; // r10
  int v1; // r1
  string name; // [sp+8h] [bp-8h]
  net_dnsConfig_0 *namea; // [sp+8h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  name.str = (uint8 *)"/etc/resolv.conf";
  name.len = 16;
  net__ptr_resolverConfig_tryUpdate(&net_resolvConf, name);
  sync_atomic_LoadPointer();
  return namea;
}
