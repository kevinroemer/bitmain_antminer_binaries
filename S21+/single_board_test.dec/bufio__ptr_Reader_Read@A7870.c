// bufio.(*Reader).Read
retval_A7870 __gostk bufio__ptr_Reader_Read(bufio_Reader_0 *b, _slice_uint8 p)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r3
  bufio_Reader_0 *v6; // r0
  void *data; // r1
  internal_abi_ITab *tab; // r2
  void *v9; // r3
  int v10; // r3
  bufio_Reader_0 *v11; // r4
  internal_abi_ITab *v12; // r0
  void *v13; // r1
  void *v14; // r2
  int v15; // r2
  int v16; // r1
  void *v17; // r2
  bufio_Reader_0 *v18; // r3
  internal_abi_ITab *v19; // r0
  void *v20; // r2
  void *v21; // r4
  signed __int32 v22; // r5
  signed __int32 cap; // r6
  internal_abi_ITab *v24; // r0
  int v25; // r1
  void *v26; // r2
  bufio_Reader_0 *v27; // r3
  void *v28; // r1
  int v29; // r1
  unsigned __int32 v30; // r2
  unsigned int w; // r1
  unsigned int r; // r0
  int v33; // r6
  uint8 *v34; // r2
  int v35; // r2
  void *v36; // r0
  void *Type; // r0
  void *e; // [sp+4h] [bp-20h]
  void *ea; // [sp+4h] [bp-20h]
  uint8 *e_4; // [sp+8h] [bp-1Ch]
  int v41; // [sp+14h] [bp-10h]
  internal_abi_ITab *v42; // [sp+18h] [bp-Ch]
  void *v43; // [sp+1Ch] [bp-8h]
  retval_A7870 result; // [sp+38h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  len = p.len;
  if ( !p.len )
  {
    v6 = b;
    if ( b->r - b->w < 0 )
    {
      result.n = 0;
      result.err.tab = nullptr;
      result.err.data = nullptr;
    }
    else
    {
      data = b->err.data;
      tab = b->err.tab;
      b->err.tab = nullptr;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v9 = b->err.data;
        runtime_gcWriteBarrier1();
        *v2 = v10;
      }

      v6->err.data = nullptr;
      result.n = 0;
      result.err.tab = tab;
      result.err.data = data;
    }

    return result;
  }

  v11 = b;
  if ( b->w != b->r )
  {
    goto LABEL_xB1C;
  }

  v12 = b->err.tab;
  v13 = b->err.data;
  if ( v12 )
  {
    b->err.tab = nullptr;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v14 = b->err.data;
      runtime_gcWriteBarrier1();
      *v2 = v15;
    }

    b->err.data = nullptr;
    result.n = 0;
    result.err.tab = v12;
    result.err.data = v13;
    return result;
  }

  if ( p.len >= b->buf.len )
  {
    e = b->rd.data;
    ((void (*)(void))b->rd.tab->Fun[0])();
    v16 = v41;
    v17 = v43;
    v18 = b;
    b->err.tab = v42;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v17;
      v2[1] = v18->err.data;
    }

    v18->err.data = v17;
    if ( v16 < 0 )
    {
      Type = bufio_errNegativeRead.tab;
      if ( bufio_errNegativeRead.tab )
      {
        Type = bufio_errNegativeRead.tab->Type;
      }

      runtime_gopanic((interface__0)__PAIR64__((unsigned int)bufio_errNegativeRead.data, (unsigned int)Type));
    }

    if ( v16 <= 0 )
    {
      goto LABEL_xA08;
    }

    if ( p.len > (unsigned int)(v16 - 1) )
    {
      v18->lastByte = p.array[v16 - 1];
      v18->lastRuneSize = -1;

LABEL_xA08:
      v19 = v18->err.tab;
      v20 = v18->err.data;
      v18->err.tab = nullptr;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v21 = v18->err.data;
        runtime_gcWriteBarrier1();
        *v2 = v21;
      }

      v18->err.data = nullptr;
      result.n = v16;
      result.err.tab = v19;
      result.err.data = v20;
      return result;
    }

LABEL_xC04:
    runtime_panicIndex();
  }

  b->r = 0;
  b->w = 0;
  v22 = b->buf.len;
  cap = b->buf.cap;
  ea = b->rd.data;
  e_4 = b->buf.array;
  ((void (*)(void))b->rd.tab->Fun[0])();
  v24 = v42;
  v25 = v41;
  v26 = v43;
  v27 = b;
  b->err.tab = v42;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v26;
    v2[1] = v27->err.data;
  }

  v27->err.data = v26;
  if ( v25 < 0 )
  {
    v36 = bufio_errNegativeRead.tab;
    if ( bufio_errNegativeRead.tab )
    {
      v36 = bufio_errNegativeRead.tab->Type;
    }

    runtime_gopanic((interface__0)__PAIR64__((unsigned int)bufio_errNegativeRead.data, (unsigned int)v36));
    goto LABEL_xC04;
  }

  if ( v25 )
  {
    v27->w += v25;
    len = p.len;
    v11 = b;

LABEL_xB1C:
    v30 = v11->buf.cap;
    w = v11->w;
    if ( w > v30 )
    {
      runtime_panicSliceAcap();
    }

    r = v11->r;
    if ( w < r )
    {
      runtime_panicSliceB();
    }

    v33 = w - r;
    v34 = &v11->buf.array[r & ((int)(r - v30) >> 31)];
    if ( len <= (int)(w - r) )
    {
      v33 = len;
    }

    if ( p.array != v34 )
    {
      runtime_memmove();
      v11 = b;
    }

    v35 = v33 + v11->r;
    v11->r = v35;
    if ( v11->buf.len <= (unsigned int)(v35 - 1) )
    {
      runtime_panicIndex();
    }

    v11->lastByte = v11->buf.array[v35 - 1];
    v11->lastRuneSize = -1;
    result.n = v33;
    result.err.tab = nullptr;
    result.err.data = nullptr;
    return result;
  }

  v27->err.tab = nullptr;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v28 = v27->err.data;
    runtime_gcWriteBarrier1();
    *v2 = v29;
  }

  v27->err.data = nullptr;
  result.n = 0;
  result.err.tab = v24;
  result.err.data = v26;
  return result;
}
