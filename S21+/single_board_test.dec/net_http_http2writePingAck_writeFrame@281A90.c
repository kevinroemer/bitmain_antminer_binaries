// net/http.http2writePingAck.writeFrame
error_0 __gostk net_http_http2writePingAck_writeFrame(net_http_http2writePingAck w, net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  _BOOL4 valid; // r11
  _BYTE *v5; // r2
  net_http_http2Framer_0 *f; // r4
  uint8 *Data; // r1
  char v8; // t1
  _BYTE *v9; // r2
  char *v10; // r1
  char v11; // t1
  _BYTE ack[9]; // [sp+8h] [bp-1Ch] BYREF
  _BYTE v13[7]; // [sp+1Ch] [bp-8h] BYREF
  char v14; // [sp+23h] [bp-1h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  *(_DWORD *)ack = ((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
  valid = w.pf->http2FrameHeader.valid;
  v5 = v13;
  f = *(net_http_http2Framer_0 **)ack;
  Data = w.pf->Data;
  do
  {
    v8 = *Data++;
    *v5++ = v8;
  }
  while ( (int)Data <= (int)&w.pf->Data[7] );

  v9 = &ack[1];
  v10 = v13;
  do
  {
    v11 = *v10++;
    *v9++ = v11;
  }
  while ( (int)v10 <= (int)&v14 );

  return net_http__ptr_http2Framer_WritePing(f, 1, *(uint8 (*)[8])&ack[1]);
}
