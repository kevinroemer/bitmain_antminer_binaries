// bufio.(*Writer).WriteByte
error_0 __gostk bufio__ptr_Writer_WriteByte(bufio_Writer_0 *b, uint8 c)
{
  int v2; // r10
  int v3; // r1
  bufio_Writer_0 *v4; // r2
  signed __int32 len; // r3
  int n; // r4
  unsigned __int32 v7; // r0
  error_0 result; // [sp+1Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  if ( b->err.tab )
  {
    return b->err;
  }

  len = b->buf.len;
  n = b->n;
  if ( len == n || len - n < 0 )
  {
    if ( bufio__ptr_Writer_Flush(b).tab )
    {
      return b->err;
    }

    v4 = b;
  }

  v7 = v4->n;
  if ( v4->buf.len <= v7 )
  {
    runtime_panicIndex();
  }

  v4->buf.array[v7] = c;
  ++v4->n;
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
