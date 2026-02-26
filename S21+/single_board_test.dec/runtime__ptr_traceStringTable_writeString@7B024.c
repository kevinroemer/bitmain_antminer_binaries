// runtime.(*traceStringTable).writeString
void __gostk runtime__ptr_traceStringTable_writeString(runtime_traceStringTable *t, uintptr gen, uint64 id, string s)
{
  int v4; // r10
  int v5; // r1
  __int32 len; // r0
  int key_low; // r11
  runtime_traceBuf *traceBuf; // r1
  unsigned __int32 pos; // r0
  unsigned __int32 v10; // r0
  uint8 *arr; // r3
  signed __int32 v12; // r4
  unsigned __int32 v13; // r0
  uint8 *v14; // r5
  unsigned int v15; // r6
  unsigned int v16; // r7
  int i; // r2
  unsigned __int64 v18; // r4
  uint8 *v19; // r2
  __int32 v20; // r6
  int j; // r7
  __int32 v22; // r2
  uint8 *v23; // r0
  runtime_traceWriter l; // [sp+4h] [bp-2Ch]
  retval_75884 v25; // [sp+14h] [bp-1Ch]
  int maxSize; // [sp+28h] [bp-8h]
  __int32 s_len_0; // [sp+2Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 12);
  len = s.len;
  if ( s.len > 1024 )
  {
    len = 1024;
  }

  s_len_0 = len;
  key_low = SLOBYTE(t->lock.key);
  maxSize = len + 22;
  runtime_lock2(&t->lock);
  l.traceLocker.mp = nullptr;
  l.traceLocker.gen = gen;
  l.traceBuf = t->buf;
  v25 = runtime_traceWriter_ensure(l, maxSize);
  traceBuf = v25._r0.traceBuf;
  if ( v25._r1 )
  {
    pos = v25._r0.traceBuf->traceBufHeader.pos;
    if ( pos >= 65516 )
    {
      runtime_panicIndex();
    }

    v25._r0.traceBuf->arr[pos] = 4;
    ++v25._r0.traceBuf->traceBufHeader.pos;
  }

  v10 = v25._r0.traceBuf->traceBufHeader.pos;
  if ( v10 >= 65516 )
  {
    runtime_panicIndex();
  }

  arr = v25._r0.traceBuf->arr;
  v25._r0.traceBuf->arr[v10] = 5;
  v12 = v25._r0.traceBuf->traceBufHeader.pos;
  v13 = v12 + 1;
  v25._r0.traceBuf->traceBufHeader.pos = v12 + 1;
  if ( (unsigned int)(v12 + 11) > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v12 + 11 < v13 )
  {
    runtime_panicSliceB();
  }

  v14 = &arr[v13 & ((v12 - 65515) >> 31)];
  v15 = HIDWORD(id);
  v16 = id;
  for ( i = 0; i < 10; ++i )
  {
    if ( v16 < 128 && v15 == 0 )
    {
      v14[i] = v16;
      v13 = i + v12 + 2;
      break;
    }

    v14[i] = v16 | 0x80;
    v16 = (v16 >> 7) | (v15 << 25);
    v15 >>= 7;
  }

  v25._r0.traceBuf->traceBufHeader.pos = v13;
  if ( v13 + 10 > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v13 > v13 + 10 )
  {
    runtime_panicSliceB();
  }

  v18 = s_len_0;
  v19 = &arr[v13 & ((int)(v13 - 65516) >> 31)];
  v20 = s_len_0;
  for ( j = 0; j < 10; ++j )
  {
    if ( (unsigned int)v18 < 128 && HIDWORD(v18) == 0 )
    {
      v19[j] = v18;
      v13 += j + 1;
      break;
    }

    v19[j] = v18 | 0x80;
    v18 >>= 7;
  }

  v25._r0.traceBuf->traceBufHeader.pos = v13;
  if ( v13 > 65516 )
  {
    runtime_panicSliceB();
  }

  v22 = 65516 - v13;
  v23 = &arr[v13 & ((int)(v13 - 65516) >> 31)];
  if ( s_len_0 >= v22 )
  {
    v20 = v22;
  }

  if ( s.str != v23 )
  {
    runtime_memmove();
    traceBuf = v25._r0.traceBuf;
  }

  traceBuf->traceBufHeader.pos += v20;
  t->buf = traceBuf;
  runtime_unlock2(&t->lock);
}
