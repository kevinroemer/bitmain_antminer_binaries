// net/http.(*http2Framer).WritePing
error_0 __gostk net_http__ptr_http2Framer_WritePing(net_http_http2Framer_0 *f, bool ack, uint8 data[8])
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  net_http_http2Framer_0 *v6; // r0
  unsigned __int32 oldCap; // r1
  uint8 *oldPtr; // r2
  int len; // r3
  net_http_http2Framer_0 *v10; // r1
  uint8 *v11; // r0
  runtime_slice v12; // [sp+18h] [bp-1Ch]
  runtime_slice v13; // [sp+18h] [bp-1Ch]
  signed __int32 v14; // [sp+28h] [bp-Ch]
  signed __int32 v15; // [sp+2Ch] [bp-8h]
  uint8 *v16; // [sp+30h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = f;
  oldCap = f->wbuf.cap;
  oldPtr = f->wbuf.array;
  if ( oldCap < 9 )
  {
    v12 = runtime_growslice(f->wbuf.array, 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = (uint8 *)v12.array;
    oldCap = v12.cap;
    v6 = f;
  }

  *oldPtr = 0;
  oldPtr[1] = 0;
  oldPtr[2] = 0;
  oldPtr[3] = 6;
  oldPtr[4] = ack;
  oldPtr[5] = 0;
  oldPtr[6] = 0;
  oldPtr[7] = 0;
  oldPtr[8] = 0;
  v6->wbuf.len = 9;
  v6->wbuf.cap = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = oldPtr;
    v3[1] = v6->wbuf.array;
  }

  v6->wbuf.array = oldPtr;
  if ( oldCap < 17 )
  {
    v13 = runtime_growslice(oldPtr, 17, oldCap, 8, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = (uint8 *)v13.array;
    oldCap = v13.cap;
    len = v13.len;
  }
  else
  {
    len = 17;
  }

  v15 = oldCap;
  v16 = oldPtr;
  v14 = len;
  runtime_memmove();
  v10 = f;
  f->wbuf.len = v14;
  f->wbuf.cap = v15;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v11 = v16;
    *v3 = v16;
    v3[1] = v10->wbuf.array;
  }
  else
  {
    v11 = v16;
  }

  v10->wbuf.array = v11;
  return net_http__ptr_http2Framer_endWrite(v10);
}
