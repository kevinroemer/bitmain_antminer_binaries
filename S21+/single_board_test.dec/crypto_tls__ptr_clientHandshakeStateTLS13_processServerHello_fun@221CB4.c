// crypto/tls.(*clientHandshakeStateTLS13).processServerHello.func1
bool __gostk crypto_tls__ptr_clientHandshakeStateTLS13_processServerHello_func1(crypto_tls_keyShare ks)
{
  int v1; // r7

  return *(unsigned __int16 *)(*(_DWORD *)(*(_DWORD *)(v1 + 4) + 12) + 88) == ks.group;
}
