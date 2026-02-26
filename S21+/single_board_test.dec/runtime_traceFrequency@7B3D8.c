// runtime.traceFrequency
void __gostk runtime_traceFrequency(uintptr gen)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 pos; // r1
  signed __int32 v4; // r5
  unsigned __int32 v5; // r6
  uint8 *v6; // r4
  int v7; // r1
  unsigned int v8; // r7
  int v9; // r3
  int v10; // r2
  signed __int32 v11; // r0
  runtime_traceWriter w; // [sp+4h] [bp-34h]
  retval_75884 v13; // [sp+14h] [bp-24h]
  _DWORD v14[5]; // [sp+24h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  w.traceLocker.mp = nullptr;
  *(_QWORD *)&w.traceLocker.gen = gen;
  v13 = runtime_traceWriter_ensure(w, 11);
  pos = v13._r0.traceBuf->traceBufHeader.pos;
  if ( pos >= 65516 )
  {
    v11 = v13._r0.traceBuf->traceBufHeader.pos;
    runtime_panicIndex();
  }

  v13._r0.traceBuf->arr[pos] = 8;
  v4 = v13._r0.traceBuf->traceBufHeader.pos;
  v5 = v4 + 1;
  v13._r0.traceBuf->traceBufHeader.pos = v4 + 1;
  if ( (unsigned int)(v4 + 11) > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v4 + 11 < v5 )
  {
    runtime_panicSliceB();
  }

  v6 = &v13._r0.traceBuf->arr[v5 & ((v4 - 65515) >> 31)];
  v7 = 0;
  v8 = 15625000;
  while ( v7 < 10 )
  {
    if ( v8 < 128 )
    {
      v6[v7] = v8;
      v5 = v4 + v7 + 2;
      break;
    }

    v6[v7++] = v8 | 0x80;
    v8 >>= 7;
  }

  v13._r0.traceBuf->traceBufHeader.pos = v5;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECBC)(0, v14);
  v14[0] = runtime_traceFrequency_func1;
  v14[2] = v9;
  v14[3] = v13._r0.traceBuf;
  v14[1] = v10;
  v14[4] = gen;
  runtime_systemstack();
}
