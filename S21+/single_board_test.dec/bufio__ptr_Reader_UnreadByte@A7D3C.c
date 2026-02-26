// bufio.(*Reader).UnreadByte
error_0 __gostk bufio__ptr_Reader_UnreadByte(bufio_Reader_0 *b)
{
  int v1; // r10
  int v2; // r1
  int r; // r3
  bool v4; // cc
  unsigned __int32 v5; // r0
  error_0 result; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( b->lastByte < 0 )
  {
    return bufio_ErrInvalidUnreadByte;
  }

  r = b->r;
  v4 = r <= 0;
  if ( !r )
  {
    if ( b->w > 0 )
    {
      return bufio_ErrInvalidUnreadByte;
    }

    v4 = 1;
  }

  if ( v4 )
  {
    b->w = 1;
  }
  else
  {
    b->r = r - 1;
  }

  v5 = b->r;
  if ( b->buf.len <= v5 )
  {
    runtime_panicIndex();
  }

  b->buf.array[v5] = b->lastByte;
  b->lastByte = -1;
  b->lastRuneSize = -1;
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
