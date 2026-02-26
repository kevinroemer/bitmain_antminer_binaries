// net/http.http2putDataBufferChunk
void __gostk net_http_http2putDataBufferChunk(_slice_uint8 p)
{
  int v1; // r10
  int v2; // r1
  string pa; // [sp+4h] [bp-24h]
  interface__0 pb; // [sp+4h] [bp-24h]
  interface__0 x; // [sp+8h] [bp-20h]
  interface__0 xa; // [sp+8h] [bp-20h]
  interface__0 xb; // [sp+8h] [bp-20h]
  interface__0 xc; // [sp+8h] [bp-20h]
  interface__0 xd; // [sp+8h] [bp-20h]
  _slice_interface__0 x_4; // [sp+Ch] [bp-1Ch]
  void *x_4a; // [sp+Ch] [bp-1Ch]
  string val; // [sp+18h] [bp-10h]
  _DWORD v13[2]; // [sp+20h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( p.len > 2048 )
  {
    switch ( p.len )
    {
      case 4096:
        xd._type = (internal_abi_Type *)&RTYPE__ptr__4096_uint8;
        xd.data = p.array;
        sync__ptr_Pool_Put(&net_http_http2dataChunkPools[2], xd);
        break;

      case 8192:
        xc._type = (internal_abi_Type *)&RTYPE__ptr__8192_uint8;
        xc.data = p.array;
        sync__ptr_Pool_Put(&net_http_http2dataChunkPools[3], xc);
        break;

      case 16384:
        xb._type = (internal_abi_Type *)&RTYPE__ptr__16384_uint8;
        xb.data = p.array;
        sync__ptr_Pool_Put(&net_http_http2dataChunkPools[4], xb);
        break;

      default:
        goto LABEL_xFC;
    }
  }
  else
  {
    if ( p.len != 1024 )
    {
      if ( p.len == 2048 )
      {
        x._type = (internal_abi_Type *)&RTYPE__ptr__2048_uint8;
        x.data = p.array;
        sync__ptr_Pool_Put(&net_http_http2dataChunkPools[1], x);
        return;
      }

LABEL_xFC:
      v13[0] = &RTYPE_int;
      v13[1] = runtime_convT32(p.len);
      pa.str = (uint8 *)"unexpected buffer len=%v";
      pa.len = 24;
      x_4.array = (interface__0 *)v13;
      *(_QWORD *)&x_4.len = 4294967297LL;
      val = fmt_Sprintf(pa, x_4);
      x_4a = runtime_convTstring(val);
      pb._type = (internal_abi_Type *)&RTYPE_string;
      pb.data = x_4a;
      runtime_gopanic(pb);
    }

    xa._type = (internal_abi_Type *)&RTYPE__ptr__1024_uint8;
    xa.data = p.array;
    sync__ptr_Pool_Put(net_http_http2dataChunkPools, xa);
  }
}
