// net/http.putBufioReader
void __gostk net_http_putBufioReader(bufio_Reader_0 *br)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  bufio_Reader_0 *v4; // r2
  uint8 *v5; // r0
  uint8 *array; // r3
  signed __int32 v7; // r4
  signed __int32 cap; // r5
  void *v9; // r2
  int v10; // r3
  interface__0 len; // [sp+8h] [bp-38h]
  _DWORD src[11]; // [sp+14h] [bp-2Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = br;
  if ( !br->buf.array )
  {
    v5 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
    v4 = br;
    br->buf.len = 4096;
    br->buf.cap = 4096;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v5;
      v1[1] = v4->buf.array;
    }

    v4->buf.array = v5;
  }

  array = v4->buf.array;
  v7 = v4->buf.len;
  cap = v4->buf.cap;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECA4)(0, src);
  src[0] = v10;
  src[1] = v7;
  src[2] = cap;
  src[9] = -1;
  src[10] = -1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_bufio_Reader, v9, src);
  }

  ((void (*)(void))loc_8F07C)();
  len._type = (internal_abi_Type *)&RTYPE__ptr_bufio_Reader;
  len.data = br;
  sync__ptr_Pool_Put(&net_http_bufioReaderPool, len);
}
