// bufio.(*Writer).WriteString
retval_A8B58 __gostk bufio__ptr_Writer_WriteString(bufio_Writer_0 *b, string s)
{
  int v2; // r10
  int v3; // r1
  bufio_Writer_0 *v4; // r2
  uint8 *str; // r3
  __int32 len; // r4
  int v7; // r0
  internal_abi_ITab *v8; // r1
  int v9; // r6
  uint8 *v10; // r7
  unsigned __int32 v11; // r7
  int n; // r8
  internal_abi_ITab *tab; // r5
  void *data; // r7
  unsigned int v15; // r7
  unsigned __int32 v16; // r1
  void *v17; // r2
  bufio_Writer_0 *v18; // r3
  unsigned __int32 v19; // r8
  __int32 v20; // r8
  int v21; // r7
  int v22; // r2
  int v23; // r0
  signed __int32 v24; // r1
  int v25; // r0
  signed __int32 v26; // r1
  unsigned __int32 v27; // [sp+10h] [bp-30h]
  internal_abi_ITab *v28; // [sp+14h] [bp-2Ch]
  void *v29; // [sp+18h] [bp-28h]
  bool tryStringWriter; // [sp+1Fh] [bp-21h]
  internal_abi_ITab *sw_tab; // [sp+20h] [bp-20h]
  unsigned __int32 s_len_0; // [sp+30h] [bp-10h]
  void *sw_data_0; // [sp+34h] [bp-Ch]
  uint8 *s_str_0; // [sp+3Ch] [bp-4h]
  retval_A8B58 result; // [sp+50h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  str = s.str;
  len = s.len;
  v7 = 1;
  v8 = nullptr;
  v9 = 0;
  while ( 1 )
  {
    v11 = v4->buf.len;
    n = v4->n;
    if ( len <= (int)(v11 - n) || v4->err.tab )
    {
      break;
    }

    s_len_0 = len;
    s_str_0 = str;
    if ( !n && !v8 )
    {
      if ( v7 )
      {
        tab = v4->wr.tab;
        data = v4->wr.data;
        if ( tab )
        {
          sw_data_0 = v4->wr.data;
          tab = runtime_typeAssert(&bufio__typeAssert_2, tab->Type);
          v4 = b;
          str = s_str_0;
        }

        v7 = tab != nullptr;
        v8 = tab;
      }
    }

    sw_tab = v8;
    tryStringWriter = v7;
    v15 = v4->n;
    if ( v15 || !v7 )
    {
      v19 = v4->buf.len;
      if ( v15 > v19 )
      {
        v25 = v4->n;
        v26 = v4->buf.len;
        runtime_panicSliceB();
      }

      v20 = v19 - v15;
      v21 = (int)&v4->buf.array[v15 & ((int)(v15 - v4->buf.cap) >> 31)];
      if ( len >= v20 )
      {
        len = v20;
      }

      if ( str != (uint8 *)v21 )
      {
        runtime_memmove();
        v4 = b;
      }

      v4->n += len;
      bufio__ptr_Writer_Flush(v4);
      v16 = len;
    }
    else
    {
      ((void (*)(void))v8->Fun[0])();
      v16 = v27;
      v17 = v29;
      v18 = b;
      b->err.tab = v28;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)n = v17;
        *(_DWORD *)(n + 4) = v18->err.data;
      }

      v18->err.data = v17;
    }

    v22 = v16 + v9;
    if ( v16 > s_len_0 )
    {
      runtime_panicSliceB();
    }

    len = s_len_0 - v16;
    v10 = &s_str_0[v16 & ((int)(v16 - s_len_0) >> 31)];
    v8 = sw_tab;
    v7 = tryStringWriter;
    str = v10;
    v9 = v22;
    v4 = b;
  }

  if ( v4->err.tab )
  {
    result._r0 = v9;
    result._r1 = v4->err;
  }
  else
  {
    if ( v11 < n )
    {
      v23 = v4->n;
      v24 = v4->buf.len;
      runtime_panicSliceB();
    }

    if ( len >= (int)(v11 - n) )
    {
      len = v11 - n;
    }

    if ( str != &v4->buf.array[n & ((n - v4->buf.cap) >> 31)] )
    {
      runtime_memmove();
      v4 = b;
    }

    v4->n += len;
    result._r0 = len + v9;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
