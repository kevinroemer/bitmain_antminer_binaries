// bufio.(*Writer).Write
retval_A8870 __gostk bufio__ptr_Writer_Write(bufio_Writer_0 *b, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  bufio_Writer_0 *v4; // r2
  signed __int32 cap; // r3
  uint8 *array; // r4
  signed __int32 len; // r5
  int v8; // r0
  unsigned __int32 v9; // r1
  unsigned int n; // r6
  signed __int32 v11; // r7
  uint8 *v12; // r8
  signed __int32 v13; // r9
  unsigned int v14; // r1
  void *v15; // r2
  bufio_Writer_0 *v16; // r3
  int v17; // r0
  bufio_Writer_0 *data; // [sp+4h] [bp-34h]
  unsigned int v19; // [sp+14h] [bp-24h]
  internal_abi_ITab *v20; // [sp+18h] [bp-20h]
  void *v21; // [sp+1Ch] [bp-1Ch]
  unsigned __int32 v22; // [sp+20h] [bp-18h]
  signed __int32 p_cap_0; // [sp+28h] [bp-10h]
  int v24; // [sp+30h] [bp-8h]
  retval_A8870 result; // [sp+4Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  cap = p.cap;
  array = p.array;
  len = p.len;
  v8 = 0;
  while ( 1 )
  {
    v24 = v8;
    v9 = v4->buf.len;
    n = v4->n;
    v11 = v9 - n;
    v12 = v4->buf.array;
    v13 = v4->buf.cap;
    if ( len <= (int)(v9 - n) || v4->err.tab )
    {
      break;
    }

    p_cap_0 = cap;
    if ( n )
    {
      if ( v9 < n )
      {
        runtime_panicSliceB();
      }

      v22 = v9 - n;
      if ( array != &v12[n & ((int)(n - v13) >> 31)] )
      {
        runtime_memmove();
        v4 = b;
        v11 = v22;
      }

      v4->n += v11;
      bufio__ptr_Writer_Flush(v4);
      v14 = v22;
    }
    else
    {
      data = (bufio_Writer_0 *)v4->wr.data;
      ((void (*)(void))v4->wr.tab->Fun[0])();
      v14 = v19;
      v15 = v21;
      v16 = b;
      b->err.tab = v20;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v12 = v15;
        *((_DWORD *)v12 + 1) = v16->err.data;
      }

      v16->err.data = v15;
    }

    if ( v14 > len )
    {
      runtime_panicSliceB();
    }

    len -= v14;
    array += v14 & ((int)(v14 - p_cap_0) >> 31);
    cap = p_cap_0 - v14;
    v8 = v14 + v24;
    v4 = b;
  }

  if ( v4->err.tab )
  {
    result.nn = v8;
    result.err = v4->err;
  }
  else
  {
    if ( v9 < n )
    {
      v17 = v4->n;
      runtime_panicSliceB();
    }

    if ( len >= v11 )
    {
      len = v9 - n;
    }

    if ( array != &v12[n & ((int)(n - v13) >> 31)] )
    {
      runtime_memmove();
      v8 = v24;
      v4 = b;
    }

    v4->n += len;
    result.nn = len + v8;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
