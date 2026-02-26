// crypto/tls.(*Conn).write
retval_210A48 __gostk crypto_tls__ptr_Conn_write(crypto_tls_Conn_0 *c, _slice_uint8 data)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned __int32 oldCap; // r1
  signed __int32 len; // r2
  signed __int32 v7; // r4
  void *array; // r5
  crypto_tls_Conn_0 *v9; // r1
  uint8 *v10; // r0
  void *oldPtr; // [sp+4h] [bp-2Ch]
  runtime_slice v13; // [sp+18h] [bp-18h]
  signed __int32 v15; // [sp+24h] [bp-Ch]
  signed __int32 v16; // [sp+28h] [bp-8h]
  retval_210A48 result; // [sp+44h] [bp+14h]
  retval_210A48 et; // 0:^14.12

  v4 = *(_DWORD *)(v3 + 8);
  if ( c->buffering )
  {
    oldCap = c->sendBuf.cap;
    len = c->sendBuf.len;
    v7 = len + data.len;
    array = c->sendBuf.array;
    if ( oldCap < len + data.len )
    {
      v16 = c->sendBuf.len;
      v13 = runtime_growslice(array, len + data.len, oldCap, data.len, (internal_abi_Type *)&RTYPE_uint8);
      array = v13.array;
      v7 = v13.len;
      oldCap = v13.cap;
    }

    v15 = oldCap;
    runtime_memmove();
    v9 = c;
    c->sendBuf.len = v7;
    c->sendBuf.cap = v15;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v10 = (uint8 *)array;
      *v2 = array;
      v2[1] = v9->sendBuf.array;
    }
    else
    {
      v10 = (uint8 *)array;
    }

    v9->sendBuf.array = v10;
    result._r0 = data.len;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    oldPtr = c->conn.data;
    ((void (__fastcall *)(crypto_tls_Conn_0 *))c->conn.tab[2].Hash)(c);
    c->bytesSent += et._r0;
    return et;
  }

  return result;
}
