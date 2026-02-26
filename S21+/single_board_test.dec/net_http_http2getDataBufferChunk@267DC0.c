// net/http.http2getDataBufferChunk
_slice_uint8 __gostk net_http_http2getDataBufferChunk(int64 size)
{
  int v1; // r10
  int v2; // r1
  bool v3; // r0
  _BOOL4 v4; // r1
  int v5; // r11
  int v6; // r11
  int v7; // r11
  int v8; // r11
  int v9; // r11
  interface__0 want; // [sp+8h] [bp-8h]
  interface__0 wanta; // [sp+8h] [bp-8h]
  interface__0 wantb; // [sp+8h] [bp-8h]
  interface__0 wantc; // [sp+8h] [bp-8h]
  interface__0 wantd; // [sp+8h] [bp-8h]
  _slice_uint8 result; // [sp+1Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = HIDWORD(size) == 0;
  v4 = size < 0;
  if ( (unsigned int)size <= 1024 && HIDWORD(size) == 0 || v4 )
  {
    wantd = sync__ptr_Pool_Get(net_http_http2dataChunkPools);
    if ( wantd._type != &RTYPE__ptr__1024_uint8 )
    {
      runtime_panicdottypeE(
        wantd._type,
        (internal_abi_Type *)&RTYPE__ptr__1024_uint8,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v9 = *(char *)wantd.data;
    result.array = (uint8 *)wantd.data;
    result.len = 1024;
    result.cap = 1024;
  }

  else if ( (unsigned int)size <= 2048 && v3 || v4 )
  {
    wantc = sync__ptr_Pool_Get(&net_http_http2dataChunkPools[1]);
    if ( wantc._type != &RTYPE__ptr__2048_uint8 )
    {
      runtime_panicdottypeE(
        wantc._type,
        (internal_abi_Type *)&RTYPE__ptr__2048_uint8,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v8 = *(char *)wantc.data;
    result.array = (uint8 *)wantc.data;
    result.len = 2048;
    result.cap = 2048;
  }

  else if ( (unsigned int)size <= 4096 && v3 || v4 )
  {
    wantb = sync__ptr_Pool_Get(&net_http_http2dataChunkPools[2]);
    if ( wantb._type != &RTYPE__ptr__4096_uint8 )
    {
      runtime_panicdottypeE(
        wantb._type,
        (internal_abi_Type *)&RTYPE__ptr__4096_uint8,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v7 = *(char *)wantb.data;
    result.array = (uint8 *)wantb.data;
    result.len = 4096;
    result.cap = 4096;
  }

  else if ( (unsigned int)size <= 8192 && v3 || v4 )
  {
    want = sync__ptr_Pool_Get(&net_http_http2dataChunkPools[3]);
    if ( want._type != &RTYPE__ptr__8192_uint8 )
    {
      runtime_panicdottypeE(
        want._type,
        (internal_abi_Type *)&RTYPE__ptr__8192_uint8,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v5 = *(char *)want.data;
    result.array = (uint8 *)want.data;
    result.len = 8192;
    result.cap = 8192;
  }
  else
  {
    wanta = sync__ptr_Pool_Get(&net_http_http2dataChunkPools[4]);
    if ( wanta._type != &RTYPE__ptr__16384_uint8 )
    {
      runtime_panicdottypeE(
        wanta._type,
        (internal_abi_Type *)&RTYPE__ptr__16384_uint8,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v6 = *(char *)wanta.data;
    result.array = (uint8 *)wanta.data;
    result.len = 16384;
    result.cap = 16384;
  }

  return result;
}
