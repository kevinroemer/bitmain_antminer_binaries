// bytes.(*Buffer).Write
retval_9EC40 __gostk bytes__ptr_Buffer_Write(bytes_Buffer *b, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  bytes_Buffer *v4; // r4
  unsigned __int32 len; // r3
  unsigned __int32 cap; // r2
  signed __int32 v7; // r6
  unsigned __int32 v8; // r1
  signed __int32 v9; // r1
  bytes_Buffer *v10; // [sp+4h] [bp-10h]
  retval_9EC40 result; // [sp+28h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  b->lastRead = 0;
  len = b->buf.len;
  cap = b->buf.cap;
  v7 = p.len;
  if ( p.len > (int)(cap - len) )
  {
    len = bytes__ptr_Buffer_grow(b, p.len);
    v4 = b;
    v7 = p.len;
  }
  else
  {
    if ( cap < len + p.len )
    {
      runtime_panicSliceAcap();
    }

    b->buf.len = len + p.len;
  }

  v8 = v4->buf.len;
  if ( len > v8 )
  {
    runtime_panicSliceB();
  }

  v9 = v8 - len;
  if ( v7 >= v9 )
  {
    v7 = v9;
  }

  if ( p.array != &v4->buf.array[len & ((int)(len - v4->buf.cap) >> 31)] )
  {
    v10 = (bytes_Buffer *)&v4->buf.array[len & ((int)(len - v4->buf.cap) >> 31)];
    runtime_memmove();
  }

  result.n = v7;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
