// runtime.traceReadCPU
bool __gostk runtime_traceReadCPU(uintptr gen)
{
  int v1; // r10
  int v2; // r1
  unsafe_Pointer *array; // r2
  bool eof; // r3
  uint64 *v5; // r4
  signed __int32 len; // r5
  unsigned __int32 cap; // r6
  signed __int32 v8; // r7
  signed __int32 v9; // r8
  unsigned int v10; // r1
  unsigned int v11; // r9
  int v12; // r12
  unsigned int v13; // lr
  int v14; // r0
  int v15; // r3
  unsigned int v16; // r3
  unsigned int v17; // r7
  unsigned int v18; // r2
  char *v19; // r9
  _BOOL4 v20; // r12
  bool v21; // cf
  uint64 *v22; // lr
  unsigned int v23; // r4
  unsafe_Pointer *v24; // r3
  int v25; // r1
  int i; // r12
  unsigned __int32 pos; // r0
  int v28; // r0
  bool v29; // cc
  runtime_traceBuf *v30; // r0
  unsigned int v31; // r1
  uint64 v32; // r2
  uint8 *arr; // r5
  signed __int32 v34; // r7
  unsigned int v35; // r8
  uint8 *v36; // r9
  unsigned int v37; // r12
  unsigned int v38; // lr
  int j; // r1
  uint8 *v40; // r6
  unsigned int v41; // r9
  unsigned int v42; // r7
  int k; // r1
  uint8 *v44; // r6
  unsigned int v45; // r7
  unsigned int v46; // r9
  int m; // r1
  uint8 *v48; // r6
  unsigned int v49; // r7
  unsigned int v50; // r9
  int n; // r1
  uint8 *v52; // r5
  int ii; // r1
  signed __int32 v54; // r0
  runtime_traceWriter b; // [sp+4h] [bp-270h]
  _slice_uintptr mode; // [sp+8h] [bp-26Ch]
  retval_5ED84 v57; // [sp+Ch] [bp-268h]
  retval_75884 v58; // [sp+14h] [bp-260h]
  uint64 v59; // [sp+14h] [bp-260h]
  unsigned int timestamp_low4; // [sp+2Ch] [bp-248h]
  unsigned int v61; // [sp+30h] [bp-244h]
  signed __int32 v62; // [sp+34h] [bp-240h]
  signed __int32 v63; // [sp+38h] [bp-23Ch]
  unsigned int v64; // [sp+3Ch] [bp-238h]
  int v65; // [sp+40h] [bp-234h]
  _DWORD v66[128]; // [sp+44h] [bp-230h] BYREF
  int nstk; // [sp+244h] [bp-30h]
  unsigned int v68; // [sp+248h] [bp-2Ch]
  unsigned int v69; // [sp+24Ch] [bp-28h]
  uint64 goid; // [sp+250h] [bp-24h]
  unsigned __int32 v71; // [sp+258h] [bp-1Ch]
  runtime_traceBuf *traceBuf; // [sp+25Ch] [bp-18h]
  unsigned int v73; // [sp+260h] [bp-14h]
  uintptr v74; // [sp+264h] [bp-10h]
  unsafe_Pointer *v75; // [sp+268h] [bp-Ch]
  uint64 *v76; // [sp+26Ch] [bp-8h]
  unsafe_Pointer *v77; // [sp+270h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  memset(v66, 0, 252);
  v74 = gen & 1;
  v57 = runtime__ptr_profBuf_read(runtime_trace.cpuLogRead[v74], 1);
  array = v57.tags.array;
  eof = v57.eof;
  v5 = v57.data.array;
  len = v57.data.len;
  cap = v57.data.cap;
  v8 = v57.tags.len;
  v9 = v57.tags.cap;
  while ( len >= 4 )
  {
    v10 = *(_DWORD *)v5;
    v11 = *((_DWORD *)v5 + 1);
    if ( v11 > len >> 31 || (unsigned int)len < *(_DWORD *)v5 && v11 == len >> 31 || v10 < 4 && v11 == 0 )
    {
      break;
    }

    if ( array )
    {
      if ( !v8 )
      {
        return !eof;
      }
    }

    else if ( !v8 )
    {
      return !eof;
    }

    v12 = *((_DWORD *)v5 + 4);
    v13 = *((_DWORD *)v5 + 5);
    timestamp_low4 = *((_DWORD *)v5 + 2);
    v61 = *((_DWORD *)v5 + 3);
    v14 = (__int64)v5[2] >> 1;
    v15 = v13 >> 1;
    if ( (v12 & 1) == 0 )
    {
      v14 = -1;
      v15 = -1;
    }

    if ( (unsigned int)len <= 4 )
    {
      runtime_panicIndex();
    }

    if ( v11 )
    {
      runtime_panicExtendSliceAcapU();
    }

    if ( cap < v10 )
    {
      runtime_panicSliceAcapU();
    }

    if ( v10 < 5 )
    {
      runtime_panicSliceB();
    }

    v64 = v14;
    v65 = v15;
    v75 = array;
    v62 = v8;
    v16 = *((_DWORD *)v5 + 7);
    v17 = *((_DWORD *)v5 + 8);
    v18 = *((_DWORD *)v5 + 9);
    v19 = (char *)v5 + (((int)(5 - cap) >> 31) & 0x28);
    if ( v10 == 6 )
    {
      if ( v13 == 0 && v12 == 0 )
      {
        if ( v16 == 0 && *((_DWORD *)v5 + 6) == 0 )
        {
          v20 = v18 == 0 && v17 == 0;
          v21 = (unsigned int)len >= 6;
          goto LABEL_x63C8;
        }

        v21 = (unsigned int)len >= 6;
      }
      else
      {
        v21 = (unsigned int)len >= 6;
      }
    }
    else
    {
      v21 = len >= v10;
    }

    v20 = 0;

LABEL_x63C8:
    if ( !v21 )
    {
      runtime_panicSliceBU();
    }

    LODWORD(goid) = *((_DWORD *)v5 + 6);
    cap -= v10;
    len -= v10;
    v22 = (uint64 *)((char *)v5 + (((signed __int32)-cap >> 31) & (8 * v10)));
    v23 = v16;
    v24 = (unsafe_Pointer *)((char *)v75 + (((1 - v9) >> 31) & 4));
    if ( !v20 )
    {
      HIDWORD(goid) = len;
      v71 = cap;
      v76 = v22;
      v77 = (unsafe_Pointer *)((char *)v75 + (((1 - v9) >> 31) & 4));
      v63 = v9;
      v69 = v18;
      v73 = v23;
      v68 = v17;
      v66[0] = -1;
      v25 = v10 - 5;
      for ( i = 1; ; ++i )
      {
        nstk = i;
        if ( i >= 128 || i - 1 >= v25 )
        {
          break;
        }

        v66[i] = *(_DWORD *)&v19[8 * i - 8];
      }

      b.traceLocker.mp = nullptr;
      b.traceLocker.gen = gen;
      b.traceBuf = runtime_trace.cpuBuf[v74];
      v58 = runtime_traceWriter_ensure(b, 52);
      if ( v58._r1 )
      {
        pos = v58._r0.traceBuf->traceBufHeader.pos;
        if ( pos >= 65516 )
        {
          runtime_panicIndex();
        }

        v58._r0.traceBuf->arr[pos] = 6;
        ++v58._r0.traceBuf->traceBufHeader.pos;
        v28 = nstk;
        v29 = (unsigned int)nstk > 128;
      }
      else
      {
        v28 = nstk;
        v29 = (unsigned int)nstk > 128;
      }

      if ( v29 )
      {
        runtime_panicSliceAlen();
      }

      traceBuf = v58._r0.traceBuf;
      mode.array = v66;
      *(_QWORD *)&mode.len = (unsigned int)v28 | 0x8000000000LL;
      v59 = runtime__ptr_traceStackTable_put(&runtime_trace.stackTab[v74], mode);
      v30 = traceBuf;
      v31 = traceBuf->traceBufHeader.pos;
      v32 = v59;
      if ( v31 >= 65516 )
      {
        v54 = traceBuf->traceBufHeader.pos;
        runtime_panicIndex();
      }

      arr = traceBuf->arr;
      traceBuf->arr[v31] = 7;
      v34 = v30->traceBufHeader.pos;
      v35 = v34 + 1;
      v30->traceBufHeader.pos = v34 + 1;
      if ( (unsigned int)(v34 + 11) > 65516 )
      {
        runtime_panicSliceAlen();
      }

      if ( v34 + 11 < v35 )
      {
        runtime_panicSliceB();
      }

      v36 = &arr[v35 & ((v34 - 65515) >> 31)];
      v37 = v61;
      v38 = timestamp_low4;
      for ( j = 0; j < 10; ++j )
      {
        if ( v37 == 0 && v38 < 128 )
        {
          v36[j] = v38;
          v35 = j + v34 + 2;
          break;
        }

        v36[j] = v38 | 0x80;
        v38 = (v38 >> 7) | (v37 << 25);
        v37 >>= 7;
      }

      v30->traceBufHeader.pos = v35;
      if ( v35 + 10 > 65516 )
      {
        runtime_panicSliceAlen();
      }

      if ( v35 > v35 + 10 )
      {
        runtime_panicSliceB();
      }

      v40 = &arr[v35 & ((int)(v35 - 65516) >> 31)];
      v41 = v69;
      v42 = v68;
      for ( k = 0; k < 10; ++k )
      {
        if ( v41 == 0 && v42 < 128 )
        {
          v40[k] = v42;
          v35 += k + 1;
          break;
        }

        v40[k] = v42 | 0x80;
        v42 = (v42 >> 7) | (v41 << 25);
        v41 >>= 7;
      }

      v30->traceBufHeader.pos = v35;
      if ( v35 + 10 > 65516 )
      {
        runtime_panicSliceAlen();
      }

      if ( v35 > v35 + 10 )
      {
        runtime_panicSliceB();
      }

      v44 = &arr[v35 & ((int)(v35 - 65516) >> 31)];
      v45 = v65;
      v46 = v64;
      for ( m = 0; m < 10; ++m )
      {
        if ( v45 == 0 && v46 < 128 )
        {
          v44[m] = v46;
          v35 += m + 1;
          break;
        }

        v44[m] = v46 | 0x80;
        v46 = (v46 >> 7) | (v45 << 25);
        v45 >>= 7;
      }

      v30->traceBufHeader.pos = v35;
      if ( v35 + 10 > 65516 )
      {
        runtime_panicSliceAlen();
      }

      if ( v35 > v35 + 10 )
      {
        runtime_panicSliceB();
      }

      v48 = &arr[v35 & ((int)(v35 - 65516) >> 31)];
      v49 = v73;
      v50 = goid;
      for ( n = 0; n < 10; ++n )
      {
        if ( v49 == 0 && v50 < 128 )
        {
          v48[n] = v50;
          v35 += n + 1;
          break;
        }

        v48[n] = v50 | 0x80;
        v50 = (v50 >> 7) | (v49 << 25);
        v49 >>= 7;
      }

      v30->traceBufHeader.pos = v35;
      if ( v35 + 10 > 65516 )
      {
        runtime_panicSliceAlen();
      }

      if ( v35 > v35 + 10 )
      {
        runtime_panicSliceB();
      }

      v52 = &arr[v35 & ((int)(v35 - 65516) >> 31)];
      for ( ii = 0; ii < 10; ++ii )
      {
        if ( (unsigned int)v32 < 128 && HIDWORD(v32) == 0 )
        {
          v52[ii] = v32;
          v35 += ii + 1;
          break;
        }

        v52[ii] = v32 | 0x80;
        v32 >>= 7;
      }

      v30->traceBufHeader.pos = v35;
      runtime_trace.cpuBuf[v74] = v30;
      v24 = v77;
      len = HIDWORD(goid);
      cap = v71;
      v9 = v63;
      v22 = v76;
    }

    --v9;
    v8 = v62 - 1;
    v5 = v22;
    array = v24;
    eof = v57.eof;
  }

  return !eof;
}
