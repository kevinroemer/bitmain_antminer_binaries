// crypto/tls.(*Conn).pickTLSVersion
error_0 __gostk crypto_tls__ptr_Conn_pickTLSVersion(crypto_tls_Conn_0 *c, crypto_tls_serverHelloMsg *serverHello)
{
  int v2; // r10
  int v3; // r1
  uint16 supportedVersion; // r1
  string val; // [sp+4h] [bp-28h]
  void *isClient; // [sp+8h] [bp-24h]
  _slice_uint16 peerVersions; // [sp+Ch] [bp-20h]
  _slice_uint16 peerVersionsa; // [sp+Ch] [bp-20h]
  retval_20B320 v9; // [sp+18h] [bp-14h]
  uint16 peerVersion; // [sp+20h] [bp-Ch]
  uint16 v11; // [sp+22h] [bp-Ah] BYREF
  const internal_abi_Type *v12; // [sp+24h] [bp-8h] BYREF
  void *v13; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  supportedVersion = serverHello->supportedVersion;
  if ( !supportedVersion )
  {
    supportedVersion = serverHello->vers;
  }

  peerVersion = supportedVersion;
  v11 = supportedVersion;
  peerVersions.array = &v11;
  *(_QWORD *)&peerVersions.len = 4294967297LL;
  v9 = crypto_tls__ptr_Config_mutualVersion(c->config, 1, peerVersions);
  if ( v9._r1 )
  {
    c->vers = v9._r0;
    c->haveVers = 1;
    c->in.version = v9._r0;
    c->out.version = v9._r0;
    return 0;
  }
  else
  {
    crypto_tls__ptr_Conn_sendAlert(c, 70u);
    v12 = nullptr;
    v13 = nullptr;
    isClient = runtime_convT16(peerVersion);
    v12 = &RTYPE_uint16;
    v13 = isClient;
    val.str = (uint8 *)"tls: server selected unsupported protocol version %x";
    val.len = 52;
    peerVersionsa.array = (uint16 *)&v12;
    *(_QWORD *)&peerVersionsa.len = 4294967297LL;
    return fmt_Errorf(val, (_slice_interface__0)peerVersionsa);
  }
}
