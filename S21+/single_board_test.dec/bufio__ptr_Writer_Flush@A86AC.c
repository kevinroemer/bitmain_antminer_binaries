// bufio.(*Writer).Flush
error_0 __gostk bufio__ptr_Writer_Flush(bufio_Writer_0 *b)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  unsigned __int32 n; // r1
  uint8 *array; // r5
  int v6; // r0
  bufio_Writer_0 *v7; // r1
  int v8; // r2
  internal_abi_ITab *tab; // r3
  void *v10; // r4
  unsigned __int32 cap; // r5
  uint8 *v12; // r2
  int v13; // r1
  void *data; // [sp+4h] [bp-28h]
  int v15; // [sp+14h] [bp-18h]
  internal_abi_ITab *v16; // [sp+18h] [bp-14h]
  void *v17; // [sp+1Ch] [bp-10h]
  internal_abi_ITab *v18; // [sp+24h] [bp-8h]
  error_0 result; // [sp+34h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( b->err.tab )
  {
    return b->err;
  }

  n = b->n;
  if ( n )
  {
    if ( b->buf.cap < n )
    {
      runtime_panicSliceAcap();
    }

    array = b->buf.array;
    data = b->wr.data;
    ((void (*)(void))b->wr.tab->Fun[0])();
    v6 = v15;
    v7 = b;
    v8 = b->n;
    tab = v16;
    v10 = v17;
    if ( v8 > v15 && !v16 )
    {
      tab = io_ErrShortWrite.tab;
      v10 = io_ErrShortWrite.data;
    }

    if ( tab )
    {
      if ( v15 > 0 && v8 > v15 )
      {
        cap = b->buf.cap;
        if ( cap < v8 - v15 )
        {
          runtime_panicSliceAcap();
        }

        if ( cap < v8 )
        {
          v13 = b->n;
          runtime_panicSliceAcap();
        }

        v12 = b->buf.array;
        if ( (v15 & ((int)(v15 - cap) >> 31)) != 0 )
        {
          v18 = tab;
          runtime_memmove();
          v6 = v15;
          v7 = b;
          tab = v18;
        }
      }

      v7->n -= v6;
      v7->err.tab = tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v10;
        v1[1] = v7->err.data;
      }

      v7->err.data = v10;
      result.tab = tab;
      result.data = v10;
    }
    else
    {
      b->n = 0;
      result.tab = nullptr;
      result.data = nullptr;
    }
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
