// crypto/tls.(*Conn).quicReadHandshakeBytes
error_0 __gostk crypto_tls__ptr_Conn_quicReadHandshakeBytes(crypto_tls_Conn_0 *c, int n)
{
  int v2; // r10
  int v3; // r1
  error_0 v4; // [sp+8h] [bp-8h]
  error_0 result; // [sp+1Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  while ( n > c->hand.buf.len - c->hand.off )
  {
    v4 = crypto_tls__ptr_Conn_quicWaitForSignal(c);
    if ( v4.tab )
    {
      return v4;
    }
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
