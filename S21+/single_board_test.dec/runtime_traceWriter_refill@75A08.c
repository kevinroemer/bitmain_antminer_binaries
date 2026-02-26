// runtime.traceWriter.refill
runtime_traceWriter __gostk runtime_traceWriter_refill(runtime_traceWriter w, unsigned __int8 exp)
{
  int v2; // r10
  int v3; // r1
  runtime_traceBuf *traceBuf; // r0
  unsigned int lastTime; // r1
  unsigned int lastTime_high; // r2
  unsigned int v7; // r5
  unsigned __int64 v8; // kr00_8
  unsigned int procid; // r6
  unsigned int procid_high; // r4
  unsigned __int8 v11; // r7
  runtime_traceBuf *v12; // r7
  unsigned __int32 v13; // r0
  runtime_traceBuf *v14; // r8
  unsigned __int32 pos; // r0
  runtime_traceBuf *v16; // r8
  unsigned __int32 v17; // r0
  runtime_traceBuf *v18; // r7
  unsigned __int32 v19; // r0
  uintptr gen; // r12
  uint8 *v21; // r8
  int i; // r1
  runtime_traceBuf *v23; // r7
  unsigned __int32 v24; // r0
  uint8 *v25; // r8
  int j; // r1
  runtime_traceBuf *v27; // r4
  unsigned __int32 v28; // r0
  uint8 *v29; // r1
  int k; // r2
  signed __int32 v31; // r1
  __int64 v32; // [sp+4h] [bp-10h]
  _DWORD v33[2]; // [sp+Ch] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v33[0] = runtime_traceWriter_refill_func1;
  v33[1] = &w;
  LODWORD(v32) = v33;
  runtime_systemstack();
  runtime_nanotime1();
  traceBuf = w.traceBuf;
  lastTime = w.traceBuf->traceBufHeader.lastTime;
  lastTime_high = HIDWORD(w.traceBuf->traceBufHeader.lastTime);
  v7 = (unsigned __int64)(v32 / 64) >> 32;
  v8 = v32 / 64;
  if ( lastTime_high > v7 || lastTime_high == v7 && lastTime >= (unsigned int)(v32 / 64) )
  {
    v8 = __PAIR64__(lastTime_high, lastTime) + 1;
  }

  LODWORD(w.traceBuf->traceBufHeader.lastTime) = v8;
  HIDWORD(traceBuf->traceBufHeader.lastTime) = HIDWORD(v8);
  w.traceBuf->traceBufHeader.link = nullptr;
  w.traceBuf->traceBufHeader.pos = 0;
  if ( w.traceLocker.mp )
  {
    procid = w.traceLocker.mp->procid;
    procid_high = HIDWORD(w.traceLocker.mp->procid);
  }
  else
  {
    procid = -1;
    procid_high = -1;
  }

  v11 = exp;
  if ( exp )
  {
    v14 = w.traceBuf;
    pos = w.traceBuf->traceBufHeader.pos;
    if ( pos >= 65516 )
    {
      runtime_panicIndex();
    }

    w.traceBuf->arr[pos] = 49;
    ++v14->traceBufHeader.pos;
    v16 = w.traceBuf;
    v17 = w.traceBuf->traceBufHeader.pos;
    if ( v17 >= 65516 )
    {
      runtime_panicIndex();
    }

    w.traceBuf->arr[v17] = v11;
    ++v16->traceBufHeader.pos;
  }
  else
  {
    v12 = w.traceBuf;
    v13 = w.traceBuf->traceBufHeader.pos;
    if ( v13 >= 65516 )
    {
      runtime_panicIndex();
    }

    w.traceBuf->arr[v13] = 1;
    ++v12->traceBufHeader.pos;
  }

  v18 = w.traceBuf;
  v19 = w.traceBuf->traceBufHeader.pos;
  if ( v19 + 10 > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v19 > v19 + 10 )
  {
    runtime_panicSliceB();
  }

  gen = w.traceLocker.gen;
  v21 = &w.traceBuf->arr[v19 & ((int)(v19 - 65516) >> 31)];
  for ( i = 0; i < 10; ++i )
  {
    if ( gen < 128 )
    {
      v21[i] = gen;
      v19 += i + 1;
      break;
    }

    v21[i] = gen | 0x80;
    gen >>= 7;
  }

  v18->traceBufHeader.pos = v19;
  v23 = w.traceBuf;
  v24 = w.traceBuf->traceBufHeader.pos;
  if ( v24 + 10 > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v24 > v24 + 10 )
  {
    runtime_panicSliceB();
  }

  v25 = &w.traceBuf->arr[v24 & ((int)(v24 - 65516) >> 31)];
  for ( j = 0; j < 10; ++j )
  {
    if ( procid < 128 && procid_high == 0 )
    {
      v25[j] = procid;
      v24 += j + 1;
      break;
    }

    v25[j] = procid | 0x80;
    procid = (procid >> 7) | (procid_high << 25);
    procid_high >>= 7;
  }

  v23->traceBufHeader.pos = v24;
  v27 = w.traceBuf;
  v28 = w.traceBuf->traceBufHeader.pos;
  if ( v28 + 10 > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v28 > v28 + 10 )
  {
    runtime_panicSliceB();
  }

  v29 = &w.traceBuf->arr[v28 & ((int)(v28 - 65516) >> 31)];
  for ( k = 0; k < 10; ++k )
  {
    if ( (unsigned int)v8 < 128 && HIDWORD(v8) == 0 )
    {
      v29[k] = v8;
      v28 += k + 1;
      break;
    }

    v29[k] = v8 | 0x80;
    v8 >>= 7;
  }

  v27->traceBufHeader.pos = v28;
  v31 = w.traceBuf->traceBufHeader.pos;
  w.traceBuf->traceBufHeader.pos = v31 + 10;
  w.traceBuf->traceBufHeader.lenPos = v31;
  return w;
}
