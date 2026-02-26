// runtime.dumpStacksRec
runtime_traceWriter __gostk runtime_dumpStacksRec(
        runtime_traceWriter w,
        runtime_traceMapNode *node,
        _slice_uintptr stackBuf)
{
  int v3; // r10
  int v4; // r1
  uint32 divmod; // r3
  uintptr bp; // r4
  runtime_m_0 *mp; // r1
  runtime_traceBuf *traceBuf; // r2
  uintptr gen; // r3
  unsigned __int32 pos; // r0
  unsigned __int32 v11; // r0
  uint8 *arr; // r4
  signed __int32 v13; // r5
  unsigned __int32 v14; // r0
  unsigned __int64 v15; // r8
  uint8 *v16; // r6
  int j; // r12
  unsigned int v18; // r6
  unsigned int v19; // r8
  uint8 *v20; // r5
  int v21; // r9
  int k; // r12
  runtime_traceFrame *v23; // r5
  runtime_m_0 *v24; // r6
  unsigned int v25; // r8
  unsigned int v26; // lr
  uint8 *v27; // r12
  int m; // r1
  unsigned __int64 v29; // kr00_8
  uint8 *v30; // r12
  int n; // r2
  unsigned int v32; // r1
  unsigned int v33; // lr
  uint8 *v34; // r12
  int v35; // r2
  unsigned int v36; // r1
  unsigned int v37; // lr
  uint8 *v38; // r12
  int v39; // r2
  int ii; // r0
  signed __int32 v41; // r0
  runtime_traceWriter a; // [sp+4h] [bp-60h]
  runtime_traceWriter aa; // [sp+4h] [bp-60h]
  _slice_uintptr ba; // [sp+8h] [bp-5Ch]
  runtime_m_0 *b; // [sp+8h] [bp-5Ch]
  retval_12650 v46; // [sp+Ch] [bp-58h]
  _slice_uintptr pcBuf; // [sp+10h] [bp-54h]
  _slice_uintptr pcBuf_4a; // [sp+14h] [bp-50h]
  retval_75884 pcBuf_4; // [sp+14h] [bp-50h]
  unsigned __int32 v50; // [sp+1Ch] [bp-48h]
  runtime_traceWriter v51; // [sp+20h] [bp-44h]
  int i; // [sp+2Ch] [bp-38h]
  int len; // [sp+30h] [bp-34h]
  unsigned int frame; // [sp+34h] [bp-30h]
  unsigned __int64 frame_4; // [sp+38h] [bp-2Ch]
  unsigned int frame_12; // [sp+40h] [bp-24h]
  unsigned int frame_16; // [sp+44h] [bp-20h]
  unsigned int frame_20; // [sp+48h] [bp-1Ch]
  unsigned int frame_24; // [sp+4Ch] [bp-18h]
  runtime_traceBuf *w_traceBuf; // [sp+50h] [bp-14h]
  signed __int32 stack_len; // [sp+54h] [bp-10h]
  signed __int32 stack_lena; // [sp+54h] [bp-10h]
  runtime_traceFrame *array; // [sp+58h] [bp-Ch]
  runtime_m_0 *w_mp; // [sp+5Ch] [bp-8h]
  runtime_traceWriter result; // [sp+84h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  divmod = w.traceLocker.mp->divmod;
  if ( !divmod )
  {
    runtime_panicIndex();
  }

  stack_len = divmod >> 2;
  bp = w.traceLocker.mp->morebuf.bp;
  v46 = runtime_internal_math_MulUintptr(4u, divmod >> 2);
  if ( v46._r1 || v46._r0 > -bp )
  {
    runtime_panicunsafeslicelen();
  }

  *(_QWORD *)&pcBuf.array = __PAIR64__(stack_len, bp);
  pcBuf.cap = stack_len;
  v50 = runtime_fpunwindExpand(stackBuf, pcBuf);
  if ( stackBuf.cap < v50 )
  {
    runtime_panicSliceAcap();
  }

  ba.array = stackBuf.array;
  *(_QWORD *)&ba.len = __PAIR64__(stackBuf.cap, v50);
  pcBuf_4a = (_slice_uintptr)runtime_makeTraceFrames((uintptr)w.traceBuf, ba);
  len = pcBuf_4a.len;
  array = (runtime_traceFrame *)pcBuf_4a.array;
  a.traceLocker.mp = (runtime_m_0 *)w.traceLocker.gen;
  *(_QWORD *)&a.traceLocker.gen = __PAIR64__((unsigned int)node, (unsigned int)w.traceBuf);
  pcBuf_4 = runtime_traceWriter_ensure(a, 40 * pcBuf_4a.len + 22);
  mp = pcBuf_4._r0.traceLocker.mp;
  traceBuf = pcBuf_4._r0.traceBuf;
  gen = pcBuf_4._r0.traceLocker.gen;
  if ( pcBuf_4._r1 )
  {
    pos = pcBuf_4._r0.traceBuf->traceBufHeader.pos;
    if ( pos >= 65516 )
    {
      runtime_panicIndex();
    }

    pcBuf_4._r0.traceBuf->arr[pos] = 2;
    ++pcBuf_4._r0.traceBuf->traceBufHeader.pos;
  }

  v11 = pcBuf_4._r0.traceBuf->traceBufHeader.pos;
  if ( v11 >= 65516 )
  {
    runtime_panicIndex();
  }

  arr = pcBuf_4._r0.traceBuf->arr;
  pcBuf_4._r0.traceBuf->arr[v11] = 3;
  v13 = pcBuf_4._r0.traceBuf->traceBufHeader.pos;
  v14 = v13 + 1;
  pcBuf_4._r0.traceBuf->traceBufHeader.pos = v13 + 1;
  if ( (unsigned int)(v13 + 11) > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v13 + 11 < v14 )
  {
    runtime_panicSliceB();
  }

  v15 = *(_QWORD *)&w.traceLocker.mp->morebuf.ret;
  v16 = &arr[v14 & ((v13 - 65515) >> 31)];
  for ( j = 0; j < 10; ++j )
  {
    if ( (unsigned int)v15 < 128 && HIDWORD(v15) == 0 )
    {
      v16[j] = v15;
      v14 = j + v13 + 2;
      break;
    }

    v16[j] = v15 | 0x80;
    v15 >>= 7;
  }

  pcBuf_4._r0.traceBuf->traceBufHeader.pos = v14;
  if ( v14 + 10 > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v14 > v14 + 10 )
  {
    runtime_panicSliceB();
  }

  v18 = len;
  v19 = len >> 31;
  v20 = &arr[v14 & ((int)(v14 - 65516) >> 31)];
  v21 = len;
  for ( k = 0; k < 10; ++k )
  {
    if ( v18 < 128 && v19 == 0 )
    {
      v20[k] = v18;
      v14 += k + 1;
      break;
    }

    v20[k] = v18 | 0x80;
    v18 = (v18 >> 7) | (v19 << 25);
    v19 >>= 7;
  }

  pcBuf_4._r0.traceBuf->traceBufHeader.pos = v14;
  v23 = array;
  while ( v21 > 0 )
  {
    v24 = mp;
    ((void (*)(void))loc_8F09C)();
    v25 = pcBuf_4._r0.traceBuf->traceBufHeader.pos;
    if ( v25 + 10 > 65516 )
    {
      runtime_panicSliceAlen();
    }

    if ( v25 > v25 + 10 )
    {
      v41 = pcBuf_4._r0.traceBuf->traceBufHeader.pos;
      runtime_panicSliceB();
    }

    v26 = frame;
    v27 = &arr[v25 & ((int)(v25 - 65516) >> 31)];
    for ( m = 0; m < 10; ++m )
    {
      if ( v26 < 128 )
      {
        v27[m] = v26;
        v25 += m + 1;
        break;
      }

      v27[m] = v26 | 0x80;
      v26 >>= 7;
    }

    pcBuf_4._r0.traceBuf->traceBufHeader.pos = v25;
    if ( v25 + 10 > 65516 )
    {
      runtime_panicSliceAlen();
    }

    if ( v25 > v25 + 10 )
    {
      runtime_panicSliceB();
    }

    v29 = frame_4;
    v30 = &arr[v25 & ((int)(v25 - 65516) >> 31)];
    for ( n = 0; n < 10; ++n )
    {
      if ( (unsigned int)v29 < 128 && HIDWORD(v29) == 0 )
      {
        v30[n] = v29;
        v25 += n + 1;
        gen = pcBuf_4._r0.traceLocker.gen;
        break;
      }

      v30[n] = v29 | 0x80;
      gen = pcBuf_4._r0.traceLocker.gen;
      v29 >>= 7;
    }

    pcBuf_4._r0.traceBuf->traceBufHeader.pos = v25;
    if ( v25 + 10 > 65516 )
    {
      runtime_panicSliceAlen();
    }

    if ( v25 > v25 + 10 )
    {
      runtime_panicSliceB();
    }

    v32 = frame_16;
    v33 = frame_12;
    v34 = &arr[v25 & ((int)(v25 - 65516) >> 31)];
    v35 = 0;
    while ( v35 < 10 )
    {
      if ( v33 < 128 && v32 == 0 )
      {
        v34[v35] = v33;
        v25 += v35 + 1;
        gen = pcBuf_4._r0.traceLocker.gen;
        break;
      }

      v34[v35++] = v33 | 0x80;
      v33 = (v33 >> 7) | (v32 << 25);
      v32 >>= 7;
      gen = pcBuf_4._r0.traceLocker.gen;
    }

    pcBuf_4._r0.traceBuf->traceBufHeader.pos = v25;
    if ( v25 + 10 > 65516 )
    {
      runtime_panicSliceAlen();
    }

    if ( v25 > v25 + 10 )
    {
      runtime_panicSliceB();
    }

    v36 = frame_24;
    v37 = frame_20;
    v38 = &arr[v25 & ((int)(v25 - 65516) >> 31)];
    v39 = 0;
    while ( v39 < 10 )
    {
      if ( v37 < 128 && v36 == 0 )
      {
        v38[v39] = v37;
        v25 += v39 + 1;
        gen = pcBuf_4._r0.traceLocker.gen;
        break;
      }

      v38[v39++] = v37 | 0x80;
      v37 = (v37 >> 7) | (v36 << 25);
      v36 >>= 7;
      gen = pcBuf_4._r0.traceLocker.gen;
    }

    pcBuf_4._r0.traceBuf->traceBufHeader.pos = v25;
    ++v23;
    --v21;
    mp = v24;
    traceBuf = pcBuf_4._r0.traceBuf;
  }

  for ( ii = 0; ii < 4; ii = i + 1 )
  {
    i = ii;
    w_mp = mp;
    stack_lena = gen;
    w_traceBuf = traceBuf;
    internal_runtime_atomic_Loadp();
    if ( b )
    {
      aa.traceLocker.mp = b;
      *(_QWORD *)&aa.traceLocker.gen = __PAIR64__(stack_lena, (unsigned int)w_mp);
      v51 = runtime_dumpStacksRec(aa, (runtime_traceMapNode *)w_traceBuf, stackBuf);
      mp = v51.traceLocker.mp;
      gen = v51.traceLocker.gen;
      traceBuf = v51.traceBuf;
    }
    else
    {
      gen = stack_lena;
      mp = w_mp;
      traceBuf = w_traceBuf;
    }
  }

  result.traceLocker.mp = mp;
  result.traceLocker.gen = gen;
  result.traceBuf = traceBuf;
  return result;
}
