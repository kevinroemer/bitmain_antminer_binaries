// bufio.(*Reader).Peek
retval_A7514 __gostk bufio__ptr_Reader_Peek(bufio_Reader_0 *b, int n)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r3
  bufio_Reader_0 *v6; // r5
  unsigned int w; // r1
  unsigned int r; // r0
  signed __int32 v9; // r4
  unsigned __int32 v10; // r2
  signed __int32 v11; // r2
  void *data; // r3
  internal_abi_ITab *tab; // r6
  void *v14; // r7
  unsigned int cap; // r2
  unsigned int v16; // r0
  signed __int32 v17; // r2
  retval_A7514 result; // [sp+18h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = n;
  if ( n < 0 )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = bufio_ErrNegativeCount;
  }
  else
  {
    v6 = b;
    b->lastByte = -1;
    b->lastRuneSize = -1;
    while ( 1 )
    {
      w = v6->w;
      r = v6->r;
      v9 = w - r;
      if ( v5 <= (int)(w - r) || v6->buf.len <= v9 || v6->err.tab )
      {
        break;
      }

      bufio__ptr_Reader_fill(v6);
      v5 = n;
      v6 = b;
    }

    if ( v5 <= v6->buf.len )
    {
      if ( v5 <= v9 )
      {
        v9 = v5;
        tab = nullptr;
        data = nullptr;
      }
      else
      {
        data = v6->err.data;
        tab = v6->err.tab;
        v6->err.tab = nullptr;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v14 = v6->err.data;
          runtime_gcWriteBarrier1();
          *v2 = v14;
        }

        v6->err.data = nullptr;
        if ( !tab )
        {
          tab = bufio_ErrBufferFull.tab;
          data = bufio_ErrBufferFull.data;
        }
      }

      cap = v6->buf.cap;
      v16 = v6->r;
      if ( cap < v16 + v9 )
      {
        runtime_panicSliceAcap();
      }

      if ( v16 > v16 + v9 )
      {
        runtime_panicSliceB();
      }

      v17 = cap - v16;
      result._r0.array = &v6->buf.array[v16 & (-v17 >> 31)];
      result._r0.len = v9;
      result._r0.cap = v17;
      result._r1.tab = tab;
      result._r1.data = data;
    }
    else
    {
      v10 = v6->buf.cap;
      if ( v10 < w )
      {
        runtime_panicSliceAcap();
      }

      if ( r > w )
      {
        runtime_panicSliceB();
      }

      v11 = v10 - r;
      result._r0.array = &v6->buf.array[r & (-v11 >> 31)];
      result._r0.len = w - r;
      result._r0.cap = v11;
      result._r1 = bufio_ErrBufferFull;
    }
  }

  return result;
}
