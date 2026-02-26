// crypto/tls.(*clientHandshakeStateTLS13).processHelloRetryRequest.func1
bool __gostk crypto_tls__ptr_clientHandshakeStateTLS13_processHelloRetryRequest_func1(crypto_tls_keyShare ks)
{
  int v1; // r7

  return *(unsigned __int16 *)(v1 + 4) == ks.group;
}
