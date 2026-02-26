// runtime.dumpTypesRec
runtime_traceExpWriter __gostk runtime_dumpTypesRec(runtime_traceExpWriter w, runtime_traceMapNode *node)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  runtime_m_0 *mp; // r1
  runtime_traceBuf *v6; // r2
  uintptr v7; // r3
  unsigned __int8 exp; // r4
  unsigned __int32 pos; // r0
  unsigned int v10; // r0
  uint8 *arr; // r5
  unsigned __int64 v12; // r8
  uint8 *v13; // r6
  int j; // r12
  unsigned int v15; // r8
  uint8 *v16; // r6
  int k; // r12
  unsigned int Size; // r8
  uint8 *v19; // r6
  int m; // r12
  unsigned int PtrBytes; // r8
  uint8 *v22; // r6
  int n; // r9
  unsigned __int64 v24; // r8
  uint8 *v25; // r6
  runtime_traceBuf *v26; // r12
  int ii; // lr
  signed int v28; // r6
  uint8 *v29; // r0
  int jj; // r0
  runtime_traceExpWriter v31; // [sp+4h] [bp-4Ch]
  runtime_traceExpWriter v32; // [sp+4h] [bp-4Ch]
  uintptr v33; // [sp+8h] [bp-48h]
  runtime_traceMapNode *v34; // [sp+14h] [bp-3Ch]
  retval_7729C v35; // [sp+18h] [bp-38h]
  runtime_traceExpWriter v36; // [sp+18h] [bp-38h]
  runtime_traceBuf *traceBuf; // [sp+30h] [bp-20h]
  int i; // [sp+34h] [bp-1Ch]
  runtime_traceBuf *v39; // [sp+38h] [bp-18h]
  unsigned __int64 w_gen; // [sp+3Ch] [bp-14h]
  uintptr gen; // [sp+44h] [bp-Ch]
  internal_abi_Type *typ; // [sp+48h] [bp-8h]
  runtime_m_0 *w_mp; // [sp+4Ch] [bp-4h]
  runtime_traceExpWriter result; // [sp+68h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !w.traceWriter.traceLocker.mp->divmod )
  {
    runtime_panicIndex();
  }

  typ = *(internal_abi_Type **)w.traceWriter.traceLocker.mp->morebuf.bp;
  *(string *)&v31.traceWriter.traceLocker.gen = runtime_rtype_string((runtime_rtype)typ);
  traceBuf = v31.traceWriter.traceBuf;
  v4 = (int)&v31.traceWriter.traceBuf->arr[32];
  gen = v31.traceWriter.traceLocker.gen;
  v31.traceWriter.traceLocker = *(runtime_traceLocker *)&w.traceWriter.traceLocker.gen;
  v31.traceWriter.traceBuf = *(runtime_traceBuf **)&w.exp;
  v31.exp = (unsigned __int8)node;
  v35 = runtime_traceExpWriter_ensure(v31, v4);
  mp = v35._r0.traceWriter.traceLocker.mp;
  v6 = v35._r0.traceWriter.traceBuf;
  v7 = v35._r0.traceWriter.traceLocker.gen;
  exp = v35._r0.exp;
  if ( v35._r1 )
  {
    pos = v35._r0.traceWriter.traceBuf->traceBufHeader.pos;
    if ( pos >= 65516 )
    {
      runtime_panicIndex();
    }

    v35._r0.traceWriter.traceBuf->arr[pos] = 0;
    ++v35._r0.traceWriter.traceBuf->traceBufHeader.pos;
  }

  v10 = v35._r0.traceWriter.traceBuf->traceBufHeader.pos;
  if ( v10 + 10 > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v10 > v10 + 10 )
  {
    runtime_panicSliceB();
  }

  arr = v35._r0.traceWriter.traceBuf->arr;
  v12 = *(_QWORD *)&w.traceWriter.traceLocker.mp->morebuf.ret;
  v13 = &v35._r0.traceWriter.traceBuf->arr[v10 & ((int)(v10 - 65516) >> 31)];
  for ( j = 0; j < 10; ++j )
  {
    if ( (unsigned int)v12 < 128 && HIDWORD(v12) == 0 )
    {
      v13[j] = v12;
      v10 += j + 1;
      break;
    }

    v13[j] = v12 | 0x80;
    v12 >>= 7;
  }

  v35._r0.traceWriter.traceBuf->traceBufHeader.pos = v10;
  if ( v10 + 10 > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v10 > v10 + 10 )
  {
    runtime_panicSliceB();
  }

  v15 = (unsigned int)typ;
  v16 = &arr[v10 & ((int)(v10 - 65516) >> 31)];
  for ( k = 0; k < 10; ++k )
  {
    if ( v15 < 128 )
    {
      v16[k] = v15;
      v10 += k + 1;
      break;
    }

    v16[k] = v15 | 0x80;
    v15 >>= 7;
  }

  v35._r0.traceWriter.traceBuf->traceBufHeader.pos = v10;
  if ( v10 + 10 > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v10 > v10 + 10 )
  {
    runtime_panicSliceB();
  }

  Size = typ->Size_;
  v19 = &arr[v10 & ((int)(v10 - 65516) >> 31)];
  for ( m = 0; m < 10; ++m )
  {
    if ( Size < 128 )
    {
      v19[m] = Size;
      v10 += m + 1;
      break;
    }

    v19[m] = Size | 0x80;
    Size >>= 7;
  }

  v35._r0.traceWriter.traceBuf->traceBufHeader.pos = v10;
  if ( v10 + 10 > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v10 > v10 + 10 )
  {
    runtime_panicSliceB();
  }

  PtrBytes = typ->PtrBytes;
  v22 = &arr[v10 & ((int)(v10 - 65516) >> 31)];
  for ( n = 0; n < 10; ++n )
  {
    if ( PtrBytes < 128 )
    {
      v22[n] = PtrBytes;
      v10 += n + 1;
      break;
    }

    v22[n] = PtrBytes | 0x80;
    PtrBytes >>= 7;
  }

  v35._r0.traceWriter.traceBuf->traceBufHeader.pos = v10;
  if ( v10 + 10 > 65516 )
  {
    runtime_panicSliceAlen();
  }

  if ( v10 > v10 + 10 )
  {
    runtime_panicSliceB();
  }

  v24 = (int)traceBuf;
  v25 = &arr[v10 & ((int)(v10 - 65516) >> 31)];
  v26 = traceBuf;
  for ( ii = 0; ii < 10; ++ii )
  {
    if ( (unsigned int)v24 < 128 && HIDWORD(v24) == 0 )
    {
      v25[ii] = v24;
      v10 += ii + 1;
      mp = v35._r0.traceWriter.traceLocker.mp;
      break;
    }

    v25[ii] = v24 | 0x80;
    v24 >>= 7;
    mp = v35._r0.traceWriter.traceLocker.mp;
  }

  v35._r0.traceWriter.traceBuf->traceBufHeader.pos = v10;
  if ( v10 > 65516 )
  {
    runtime_panicSliceB();
  }

  v28 = 65516 - v10;
  v29 = &arr[v10 & ((int)(v10 - 65516) >> 31)];
  if ( (int)traceBuf >= v28 )
  {
    v26 = (runtime_traceBuf *)v28;
  }

  if ( (uint8 *)gen != v29 )
  {
    v39 = v26;
    v33 = gen;
    runtime_memmove();
    mp = v35._r0.traceWriter.traceLocker.mp;
    v6 = v35._r0.traceWriter.traceBuf;
    v7 = v35._r0.traceWriter.traceLocker.gen;
    v26 = v39;
  }

  v6->traceBufHeader.pos += (signed __int32)v26;
  for ( jj = 0; jj < 4; jj = i + 1 )
  {
    i = jj;
    w_gen = __PAIR64__((unsigned int)v6, v7);
    w_mp = mp;
    internal_runtime_atomic_Loadp();
    if ( v33 )
    {
      v32.traceWriter.traceLocker = (runtime_traceLocker)__PAIR64__((unsigned int)w_mp, v33);
      *(_QWORD *)&v32.traceWriter.traceBuf = w_gen;
      LOBYTE(v34) = exp;
      v36 = runtime_dumpTypesRec(v32, v34);
      mp = v36.traceWriter.traceLocker.mp;
      v7 = v36.traceWriter.traceLocker.gen;
      v6 = v36.traceWriter.traceBuf;
      exp = v36.exp;
    }
    else
    {
      v7 = w_gen;
      mp = w_mp;
      v6 = (runtime_traceBuf *)HIDWORD(w_gen);
    }
  }

  result.traceWriter.traceLocker.mp = mp;
  result.traceWriter.traceLocker.gen = v7;
  result.traceWriter.traceBuf = v6;
  result.exp = exp;
  return result;
}
