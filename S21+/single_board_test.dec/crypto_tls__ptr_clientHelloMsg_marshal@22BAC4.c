// crypto/tls.(*clientHelloMsg).marshal
retval_22BAC4 __gostk crypto_tls__ptr_clientHelloMsg_marshal(crypto_tls_clientHelloMsg *m)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return crypto_tls__ptr_clientHelloMsg_marshalMsg(m, 0);
}
