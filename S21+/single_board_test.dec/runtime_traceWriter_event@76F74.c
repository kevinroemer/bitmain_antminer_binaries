// runtime.traceWriter.event
runtime_traceWriter __gostk runtime_traceWriter_event(
        runtime_traceWriter w,
        unsigned __int8 ev,
        _slice_runtime_traceArg args)
{
  int v3; // r10
  int v4; // r1
  unsigned int lastTime; // r1
  unsigned int lastTime_high; // r2
  unsigned int v7; // r5
  runtime_traceTime v8; // kr00_8
  unsigned __int32 pos; // r4
  unsigned int v10; // r3
  unsigned int v11; // r5
  uint8 *arr; // r6
  signed __int32 v13; // r4
  unsigned __int32 v14; // r7
  uint8 *v15; // r8
  int i; // r1
  int j; // r1
  unsigned int v18; // r5
  unsigned __int64 v19; // r8
  uint8 *v20; // r7
  int k; // r2
  signed __int32 v22; // r0
  signed __int32 v23; // r0
  __int64 v24; // [sp+4h] [bp-2Ch]
  runtime_traceWriter r0; // [sp+14h] [bp-1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  r0 = runtime_traceWriter_ensure(w, 10 * args.len + 11)._r0;
  runtime_nanotime1();
  lastTime = r0.traceBuf->traceBufHeader.lastTime;
  lastTime_high = HIDWORD(r0.traceBuf->traceBufHeader.lastTime);
  v7 = (unsigned __int64)(v24 / 64) >> 32;
  v8 = v24 / 64;
  if ( lastTime_high > v7 || lastTime_high == v7 && lastTime >= (unsigned int)(v24 / 64) )
  {
    v8 = __PAIR64__(lastTime_high, lastTime) + 1;
  }

  r0.traceBuf->traceBufHeader.lastTime = v8;
  pos = r0.traceBuf->traceBufHeader.pos;
  v11 = (v8 - __PAIR64__(lastTime_high, lastTime)) >> 32;
  v10 = v8 - lastTime;
  if ( pos >= 65516 )
  {
    v23 = r0.traceBuf->traceBufHeader.pos;
    runtime_panicIndex();
  }

  arr = r0.traceBuf->arr;
  r0.traceBuf->arr[pos] = ev;
  v13 = r0.traceBuf->traceBufHeader.pos;
  v14 = v13 + 1;
  r0.traceBuf->traceBufHeader.pos = v13 + 1;
  if ( (unsigned int)(v13 + 11) > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v13 + 11 < v14 )
  {
    runtime_panicSliceB();
  }

  v15 = &arr[v14 & ((v13 - 65515) >> 31)];
  for ( i = 0; i < 10; ++i )
  {
    if ( v10 < 128 && v11 == 0 )
    {
      v15[i] = v10;
      v14 = i + v13 + 2;
      break;
    }

    v15[i] = v10 | 0x80;
    v10 = (v10 >> 7) | (v11 << 25);
    v11 >>= 7;
  }

  r0.traceBuf->traceBufHeader.pos = v14;
  for ( j = 0; args.len > j; ++j )
  {
    v18 = r0.traceBuf->traceBufHeader.pos;
    LODWORD(v19) = args.array[j];
    if ( v18 + 10 > 65516 )
    {
      runtime_panicSliceAlen();
    }

    if ( v18 > v18 + 10 )
    {
      v22 = r0.traceBuf->traceBufHeader.pos;
      runtime_panicSliceB();
    }

    HIDWORD(v19) = HIDWORD(args.array[j]);
    v20 = &arr[v18 & ((int)(v18 - 65516) >> 31)];
    for ( k = 0; k < 10; ++k )
    {
      if ( (unsigned int)v19 < 128 && HIDWORD(v19) == 0 )
      {
        v20[k] = v19;
        v18 += k + 1;
        break;
      }

      v20[k] = v19 | 0x80;
      v19 >>= 7;
    }

    r0.traceBuf->traceBufHeader.pos = v18;
  }

  return r0;
}
