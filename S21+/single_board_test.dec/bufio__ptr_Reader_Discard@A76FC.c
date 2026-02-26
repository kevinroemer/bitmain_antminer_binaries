// bufio.(*Reader).Discard
retval_A76FC __gostk bufio__ptr_Reader_Discard(bufio_Reader_0 *b, int n)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  bufio_Reader_0 *v6; // r2
  int v7; // r1
  int v8; // r3
  int v9; // r3
  int v10; // r4
  internal_abi_ITab *tab; // r3
  void *data; // r4
  int v13; // r0
  void *v14; // r1
  int v15; // r1
  int skip; // [sp+8h] [bp-4h]
  retval_A76FC result; // [sp+18h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = n;
  if ( n < 0 )
  {
    result.discarded = 0;
    result.err = bufio_ErrNegativeCount;
  }

  else if ( n )
  {
    v6 = b;
    b->lastByte = -1;
    b->lastRuneSize = -1;
    v7 = n;
    do
    {
      v8 = v6->w - v6->r;
      if ( !v8 )
      {
        skip = v5;
        bufio__ptr_Reader_fill(v6);
        v8 = b->w - b->r;
        v5 = skip;
        v7 = n;
        v6 = b;
      }

      if ( v5 >= v8 )
      {
        v10 = v8;
        v9 = v5;
        v5 = v10;
      }
      else
      {
        v9 = v5;
      }

      v6->r += v5;
      v5 = v9 - v5;
      if ( !v5 )
      {
        result.discarded = v7;
        result.err.tab = nullptr;
        result.err.data = nullptr;
        return result;
      }

      tab = v6->err.tab;
      data = v6->err.data;
    }
    while ( !tab );

    v13 = v7 - v5;
    v6->err.tab = nullptr;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v14 = v6->err.data;
      runtime_gcWriteBarrier1();
      *v2 = v15;
    }

    v6->err.data = nullptr;
    result.discarded = v13;
    result.err.tab = tab;
    result.err.data = data;
  }
  else
  {
    result.discarded = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
