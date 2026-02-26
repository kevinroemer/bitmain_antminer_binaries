// bufio.(*Reader).ReadSlice
retval_A7E08 __gostk bufio__ptr_Reader_ReadSlice(bufio_Reader_0 *b, uint8 delim)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  bufio_Reader_0 *v5; // r3
  int i; // r0
  unsigned __int32 cap; // r2
  unsigned int w; // r1
  unsigned int v9; // r5
  bufio_Reader_0 *v10; // r3
  int v11; // r1
  uint8 *v12; // r0
  int len; // r1
  signed __int32 v14; // r2
  internal_abi_ITab *v15; // r4
  void *v16; // r5
  unsigned __int32 v17; // r2
  unsigned int v18; // r1
  unsigned int r; // r0
  uint8 *array; // r4
  int v21; // r5
  int v22; // r0
  uint8 *v23; // r1
  void *data; // r4
  internal_abi_ITab *tab; // r5
  void *v26; // r6
  uint8 *v27; // r6
  void *v28; // r7
  unsigned __int32 v29; // r2
  unsigned int v30; // r0
  unsigned int v31; // r1
  uint8 *v32; // r6
  int v33; // r0
  bufio_Reader_0 *v34; // [sp+4h] [bp-1Ch]
  int v35; // [sp+14h] [bp-Ch]
  int v36; // [sp+18h] [bp-8h]
  int s; // [sp+1Ch] [bp-4h]
  retval_A7E08 line; // [sp+2Ch] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  for ( i = 0; ; i = v36 )
  {
    cap = v5->buf.cap;
    w = v5->w;
    v9 = i + v5->r;
    if ( w > cap )
    {
      runtime_panicSliceAcap();
    }

    if ( w < v9 )
    {
      v33 = i + v5->r;
      runtime_panicSliceB();
    }

    s = i;
    v34 = (bufio_Reader_0 *)&v5->buf.array[v9 & ((int)(v9 - cap) >> 31)];
    internal_bytealg_IndexByte();
    if ( v35 >= 0 )
    {
      break;
    }

    v10 = b;
    if ( b->err.tab )
    {
      v17 = b->buf.cap;
      v18 = b->w;
      if ( v17 < v18 )
      {
        runtime_panicSliceAcap();
      }

      r = b->r;
      if ( v18 < r )
      {
        runtime_panicSliceB();
      }

      array = b->buf.array;
      b->r = v18;
      v14 = v17 - r;
      v21 = r & (-v14 >> 31);
      v22 = v18 - r;
      v23 = &array[v21];
      data = b->err.data;
      tab = b->err.tab;
      b->err.tab = nullptr;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v26 = b->err.data;
        runtime_gcWriteBarrier1();
        *v2 = v26;
      }

      v10->err.data = nullptr;
      v27 = v23;
      len = v22;
      v12 = v27;
      v28 = data;
      v15 = tab;
      v16 = v28;
      goto LABEL_xA7FE0;
    }

    v11 = b->w;
    if ( b->buf.len <= v11 - b->r )
    {
      b->r = v11;
      v12 = b->buf.array;
      len = b->buf.len;
      v14 = b->buf.cap;
      v15 = bufio_ErrBufferFull.tab;
      v16 = bufio_ErrBufferFull.data;
      goto LABEL_xA7FE0;
    }

    v36 = v11 - b->r;
    bufio__ptr_Reader_fill(b);
    v5 = b;
  }

  v29 = b->buf.cap;
  v30 = b->r;
  v31 = s + v35 + v30 + 1;
  if ( v29 < v31 )
  {
    runtime_panicSliceAcap();
  }

  if ( v30 > v31 )
  {
    runtime_panicSliceB();
  }

  v32 = b->buf.array;
  b->r = v31;
  v14 = v29 - v30;
  v10 = b;
  v15 = nullptr;
  v16 = nullptr;
  len = s + v35 + 1;
  v12 = &v32[v30 & (-v14 >> 31)];

LABEL_xA7FE0:
  if ( len - 1 >= 0 )
  {
    v10->lastByte = v12[len - 1];
    v10->lastRuneSize = -1;
  }

  line.line.array = v12;
  line.line.len = len;
  line.line.cap = v14;
  line.err.tab = v15;
  line.err.data = v16;
  return line;
}
