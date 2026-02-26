// bytes.(*Buffer).WriteByte
error_0 __gostk bytes__ptr_Buffer_WriteByte(bytes_Buffer *b, uint8 c)
{
  int v2; // r10
  int v3; // r1
  bytes_Buffer *v4; // r4
  unsigned __int32 len; // r3
  unsigned __int32 cap; // r2
  error_0 result; // [sp+1Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  b->lastRead = 0;
  len = b->buf.len;
  cap = b->buf.cap;
  if ( (int)(cap - len) < 0 || cap == len )
  {
    len = bytes__ptr_Buffer_grow(b, 1);
    v4 = b;
  }
  else
  {
    if ( cap < len + 1 )
    {
      runtime_panicSliceAcap();
    }

    b->buf.len = len + 1;
  }

  if ( len >= v4->buf.len )
  {
    runtime_panicIndex();
  }

  v4->buf.array[len] = c;
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
