// crypto/tls.(*Conn).readHandshakeBytes
error_0 __gostk crypto_tls__ptr_Conn_readHandshakeBytes(crypto_tls_Conn_0 *c, int n)
{
  int v2; // r10
  int v3; // r1
  crypto_tls_Conn_0 *v4; // r0
  error_0 RecordOrCCS; // [sp+Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = c;
  if ( c->quic )
  {
    return crypto_tls__ptr_Conn_quicReadHandshakeBytes(c, n);
  }

  while ( n > v4->hand.buf.len - v4->hand.off )
  {
    RecordOrCCS = crypto_tls__ptr_Conn_readRecordOrCCS(v4, 0);
    if ( RecordOrCCS.tab )
    {
      return RecordOrCCS;
    }

    v4 = c;
  }

  return 0;
}
