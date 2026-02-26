// bytes.(*Buffer).Read
retval_9F380 __gostk bytes__ptr_Buffer_Read(bytes_Buffer *b, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  bytes_Buffer *v4; // r3
  signed __int32 len; // r1
  signed __int32 off; // r0
  int v7; // r1
  uint8 *v8; // r0
  int v9; // [sp+10h] [bp-4h]
  retval_9F380 result; // [sp+28h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  b->lastRead = 0;
  len = b->buf.len;
  off = b->off;
  if ( len > off )
  {
    if ( len < (unsigned int)off )
    {
      runtime_panicSliceB();
    }

    v7 = len - off;
    v8 = &b->buf.array[off & ((off - b->buf.cap) >> 31)];
    if ( p.len <= v7 )
    {
      v7 = p.len;
    }

    if ( p.array != v8 )
    {
      v9 = v7;
      runtime_memmove();
      v7 = v9;
      v4 = b;
    }

    v4->off += v7;
    if ( v7 > 0 )
    {
      v4->lastRead = -1;
    }

    result.n = v7;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }
  else
  {
    b->buf.len = 0;
    b->off = 0;
    b->lastRead = 0;
    result.n = 0;
    if ( p.len )
    {
      result.err = io_EOF;
    }
    else
    {
      result.err.tab = nullptr;
      result.err.data = nullptr;
    }
  }

  return result;
}
