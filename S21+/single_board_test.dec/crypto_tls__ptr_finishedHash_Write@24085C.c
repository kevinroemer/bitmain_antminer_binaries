// crypto/tls.(*finishedHash).Write
retval_24085C __gostk crypto_tls__ptr_finishedHash_Write(crypto_tls_finishedHash_0 *h, _slice_uint8 msg)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_finishedHash_0 *v5; // r0
  void *array; // r1
  unsigned int oldCap; // r2
  signed __int32 len; // r3
  signed __int32 v9; // r5
  crypto_tls_finishedHash_0 *v10; // r1
  uint8 *v11; // r0
  void *oldPtr; // [sp+4h] [bp-2Ch]
  void *oldPtra; // [sp+4h] [bp-2Ch]
  void *oldPtrb; // [sp+4h] [bp-2Ch]
  void *oldPtrc; // [sp+4h] [bp-2Ch]
  runtime_slice v16; // [sp+18h] [bp-18h]
  signed __int32 v17; // [sp+24h] [bp-Ch]
  signed __int32 v18; // [sp+28h] [bp-8h]
  uint8 *v19; // [sp+2Ch] [bp-4h]
  retval_24085C result; // [sp+44h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  oldPtr = h->client.data;
  ((void (__fastcall *)(crypto_tls_finishedHash_0 *))h->client.tab[1].Fun[0])(h);
  oldPtra = h->server.data;
  ((void (*)(void))h->server.tab[1].Fun[0])();
  v5 = h;
  if ( h->version < 771u )
  {
    oldPtrb = h->clientMD5.data;
    ((void (*)(void))h->clientMD5.tab[1].Fun[0])();
    oldPtrc = h->serverMD5.data;
    ((void (*)(void))h->serverMD5.tab[1].Fun[0])();
    v5 = h;
  }

  array = v5->buffer.array;
  if ( array )
  {
    oldCap = v5->buffer.cap;
    len = v5->buffer.len;
    v9 = len + msg.len;
    if ( oldCap < len + msg.len )
    {
      v18 = v5->buffer.len;
      v16 = runtime_growslice(array, len + msg.len, oldCap, msg.len, (internal_abi_Type *)&RTYPE_uint8);
      array = v16.array;
      v9 = v16.len;
      oldCap = v16.cap;
    }

    v19 = (uint8 *)array;
    v17 = oldCap;
    runtime_memmove();
    v10 = h;
    h->buffer.len = v9;
    h->buffer.cap = v17;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v11 = v19;
      *v2 = v19;
      v2[1] = v10->buffer.array;
    }
    else
    {
      v11 = v19;
    }

    v10->buffer.array = v11;
  }

  result.n = msg.len;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
