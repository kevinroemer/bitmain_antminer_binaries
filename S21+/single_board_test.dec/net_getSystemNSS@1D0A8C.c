// net.getSystemNSS
net_nssConf_0 *__gostk net_getSystemNSS()
{
  int v0; // r10
  int v1; // r1
  net_nssConf_0 *conf; // [sp+8h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  net__ptr_nsswitchConfig_tryUpdate(&net_nssConfig);
  sync__ptr_Mutex_Lock(&net_nssConfig.mu);
  conf = net_nssConfig.nssConf;
  sync__ptr_Mutex_Unlock(&net_nssConfig.mu);
  return conf;
}
