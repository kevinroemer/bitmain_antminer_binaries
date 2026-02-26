// bufio.(*Reader).WriteTo
retval_A8258 __gostk bufio__ptr_Reader_WriteTo(bufio_Reader_0 *b, io_Writer_0 w)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned int n; // r1
  unsigned int n_high; // r2
  bufio_Reader_0 *v7; // r0
  internal_abi_ITab *tab; // r3
  void *data; // r4
  internal_abi_ITab *v10; // r3
  internal_abi_ITab *v11; // r4
  bufio_Reader_0 *v12; // r1
  void *v13; // r2
  int v14; // r2
  internal_abi_ITab *v15; // r3
  void *v16; // r4
  void *v17; // r5
  internal_abi_ITab *w_4; // [sp+Ch] [bp-20h]
  retval_A8258 v19; // [sp+10h] [bp-1Ch]
  retval_A85AC v20; // [sp+10h] [bp-1Ch]
  int64 v21; // [sp+20h] [bp-Ch]
  unsigned __int64 v22; // [sp+20h] [bp-Ch]
  void *v23; // [sp+28h] [bp-4h]
  retval_A8258 result; // [sp+3Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  b->lastByte = -1;
  b->lastRuneSize = -1;
  v19 = bufio__ptr_Reader_writeBuf(b, w);
  n_high = HIDWORD(v19.n);
  n = v19.n;
  if ( v19.err.tab )
  {
    return v19;
  }

  v21 = v19.n;
  v7 = b;
  tab = b->rd.tab;
  data = b->rd.data;
  if ( tab )
  {
    v23 = b->rd.data;
    tab = runtime_typeAssert(&bufio__typeAssert_0, tab->Type);
    v7 = b;
    n_high = HIDWORD(v19.n);
    n = v19.n;
    data = v23;
  }

  if ( tab )
  {
    LODWORD(v19.n) = ((int (__gostk *)(void *, internal_abi_ITab *, void *))tab->Fun[0])(data, w.tab, w.data);
    result.n = v21 + v19.n;
    result.err.tab = nullptr;
    result.err.data = v19.err.data;
  }
  else
  {
    v10 = w.tab;
    if ( w.tab )
    {
      w_4 = runtime_typeAssert(&bufio__typeAssert_1, w.tab->Type);
      n_high = HIDWORD(v19.n);
      n = v19.n;
      v11 = w.tab;
      v10 = w_4;
      v7 = b;
    }
    else
    {
      v11 = nullptr;
    }

    if ( v10 )
    {
      LODWORD(v19.n) = ((int (__gostk *)(void *, internal_abi_ITab *, void *))v10->Fun[0])(
                         w.data,
                         v7->rd.tab,
                         v7->rd.data);
      result.n = v19.n + v21;
      result.err.tab = nullptr;
      result.err.data = v19.err.data;
    }
    else
    {
      if ( v7->buf.len > v7->w - v7->r )
      {
        bufio__ptr_Reader_fill(v7);
        v7 = b;
        n_high = HIDWORD(v19.n);
        n = v19.n;
        v11 = w.tab;
      }

      while ( 1 )
      {
        v22 = __PAIR64__(n_high, n);
        if ( v7->w <= v7->r )
        {
          break;
        }

        v20 = bufio__ptr_Reader_writeBuf(v7, (io_Writer_0)__PAIR64__((unsigned int)w.data, (unsigned int)v11));
        if ( v20._r1.tab )
        {
          result.n = v22 + v20._r0;
          result.err = v20._r1;
          return result;
        }

        bufio__ptr_Reader_fill(b);
        v7 = b;
        v11 = w.tab;
        n_high = (v22 + v20._r0) >> 32;
        n = v22 + LODWORD(v20._r0);
      }

      if ( io_EOF.tab == v7->err.tab )
      {
        if ( runtime_ifaceeq(v7->err.tab, v7->err.data, io_EOF.data) )
        {
          v12 = b;
          b->err.tab = nullptr;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v13 = b->err.data;
            runtime_gcWriteBarrier1();
            *v2 = v14;
          }

          v12->err.data = nullptr;
          v7 = v12;
          n_high = HIDWORD(v22);
          n = v22;
        }
        else
        {
          v7 = b;
          n_high = HIDWORD(v22);
          n = v22;
        }
      }

      v15 = v7->err.tab;
      v16 = v7->err.data;
      v7->err.tab = nullptr;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v17 = v7->err.data;
        runtime_gcWriteBarrier1();
        *v2 = v17;
      }

      v7->err.data = nullptr;
      result.n = __PAIR64__(n_high, n);
      result.err.tab = v15;
      result.err.data = v16;
    }
  }

  return result;
}
