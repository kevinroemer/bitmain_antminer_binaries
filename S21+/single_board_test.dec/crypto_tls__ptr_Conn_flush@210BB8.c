// crypto/tls.(*Conn).flush
retval_210BB8 __gostk crypto_tls__ptr_Conn_flush(crypto_tls_Conn_0 *c)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r0
  crypto_tls_Conn_0 *v5; // r1
  uint8 *v6; // r2
  int v7; // r2
  void *data; // [sp+4h] [bp-1Ch]
  uint8 *array; // [sp+8h] [bp-18h]
  signed __int32 cap; // [sp+10h] [bp-10h]
  int v11; // [sp+14h] [bp-Ch]
  retval_210BB8 result; // [sp+28h] [bp+8h]
  error_0 v14; // 0:^18.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( c->sendBuf.len )
  {
    data = c->conn.data;
    array = c->sendBuf.array;
    cap = c->sendBuf.cap;
    ((void (__fastcall *)(crypto_tls_Conn_0 *))c->conn.tab[2].Hash)(c);
    v4 = v11;
    v5 = c;
    c->bytesSent += v11;
    c->sendBuf.len = 0;
    c->sendBuf.cap = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v6 = c->sendBuf.array;
      runtime_gcWriteBarrier1();
      *v1 = v7;
    }

    v5->sendBuf.array = nullptr;
    v5->buffering = 0;
    result._r0 = v4;
    result._r1 = v14;
  }
  else
  {
    result._r0 = 0;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
