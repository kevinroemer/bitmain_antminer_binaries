// bytes.(*Buffer).WriteString
retval_9ED2C __gostk bytes__ptr_Buffer_WriteString(bytes_Buffer *b, string s)
{
  int v2; // r10
  int v3; // r1
  bytes_Buffer *v4; // r4
  unsigned __int32 len; // r3
  unsigned __int32 cap; // r2
  int v7; // r6
  unsigned __int32 v8; // r1
  int v9; // r1
  bytes_Buffer *v10; // [sp+4h] [bp-10h]
  retval_9ED2C result; // [sp+24h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  b->lastRead = 0;
  len = b->buf.len;
  cap = b->buf.cap;
  v7 = s.len;
  if ( s.len > (int)(cap - len) )
  {
    len = bytes__ptr_Buffer_grow(b, s.len);
    v4 = b;
    v7 = s.len;
  }
  else
  {
    if ( cap < len + s.len )
    {
      runtime_panicSliceAcap();
    }

    b->buf.len = len + s.len;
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

  if ( s.str != &v4->buf.array[len & ((int)(len - v4->buf.cap) >> 31)] )
  {
    v10 = (bytes_Buffer *)&v4->buf.array[len & ((int)(len - v4->buf.cap) >> 31)];
    runtime_memmove();
  }

  result.n = v7;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
