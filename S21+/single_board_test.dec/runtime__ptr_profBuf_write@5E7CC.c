// runtime.(*profBuf).write
void __gostk runtime__ptr_profBuf_write(
        runtime_profBuf *b,
        void **tagPtr,
        int64 now,
        _slice_uint64 hdr,
        _slice_uintptr stk)
{
  int v5; // r10
  int v6; // r1
  int v7; // r0
  _BOOL4 v8; // r1
  runtime_profBuf *v9; // r5
  int v10; // r1
  signed __int32 len; // r4
  unsigned __int32 v12; // r1
  signed __int32 v13; // r3
  uint64 *array; // r4
  int v15; // r4
  unsigned __int32 v16; // r7
  uint64 *v17; // r8
  unsigned int v18; // r2
  unsigned int v19; // r7
  signed __int32 v20; // r9
  char *v21; // lr
  signed __int32 hdrsize; // r8
  int v23; // r12
  uintptr v24; // r8
  uintptr v25; // r8
  signed __int32 j; // r0
  unsigned int v27; // r8
  int v28; // r0
  signed __int32 v29; // r1
  _BYTE s[28]; // [sp+4h] [bp-54h] BYREF
  _slice_uintptr stka; // [sp+20h] [bp-38h]
  unsigned __int64 bw; // [sp+2Ch] [bp-2Ch]
  int v33; // [sp+38h] [bp-20h] BYREF
  int skip; // [sp+3Ch] [bp-1Ch]
  int i; // [sp+40h] [bp-18h]
  unsigned int v36; // [sp+44h] [bp-14h]
  unsigned int v37; // [sp+48h] [bp-10h]
  signed __int32 v38; // [sp+4Ch] [bp-Ch]
  unsigned __int64 *p_w; // [sp+50h] [bp-8h]
  char *v40; // [sp+54h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( b )
  {
    if ( hdr.len > (signed __int32)b->hdrsize )
    {
      *(_DWORD *)s = "misuse of profBuf.write";
      *(_DWORD *)&s[4] = 23;
      runtime_throw(*(string *)s);
    }

    internal_runtime_atomic_Load64();
    v7 = *(_DWORD *)&s[4];
    if ( *(_DWORD *)&s[4] )
    {
      HIDWORD(bw) = *(_DWORD *)&s[4];
      v8 = runtime__ptr_profBuf_canWriteTwoRecords(b, 1, stk.len);
      v7 = HIDWORD(bw);
    }
    else
    {
      v8 = 0;
    }

    if ( v8 )
    {
      *(retval_5E3B8 *)&s[4] = runtime__ptr_profBuf_takeOverflow(b);
      if ( *(_DWORD *)&s[4] )
      {
        v33 = *(_DWORD *)&s[4];
        memset(&s[16], 0, 12);
        stka.array = (uintptr *)&v33;
        *(_QWORD *)&stka.len = 4294967297LL;
        runtime__ptr_profBuf_write(b, nullptr, *(int64 *)&s[8], *(_slice_uint64 *)&s[16], stka);
      }
    }

    else if ( v7 || (s[8] = runtime__ptr_profBuf_canWriteRecord(b, stk.len)) == 0 )
    {
      runtime__ptr_profBuf_incrementOverflow(b, now);
      runtime__ptr_profBuf_wakeupExtra(b);
      return;
    }

    p_w = &b->w;
    internal_runtime_atomic_Load64();
    internal_runtime_atomic_Load64();
    if ( !b->tags.len )
    {
      runtime_panicdivide();
    }

    v9 = b;
    runtime_udiv();
    if ( tagPtr )
    {
      b->tags.array[v10] = *tagPtr;
    }

    if ( !b->data.len )
    {
      runtime_panicdivide();
    }

    len = b->data.len;
    runtime_udiv();
    v13 = stk.len;
    if ( len >= (int)(stk.len + b->hdrsize + v12 + 2) )
    {
      v15 = 0;
    }
    else
    {
      array = b->data.array;
      LODWORD(array[v12]) = 0;
      HIDWORD(array[v12]) = 0;
      v15 = b->data.len - v12;
      v12 = 0;
    }

    v16 = b->data.len;
    if ( v12 > v16 )
    {
      v29 = b->data.len;
      runtime_panicSliceB();
    }

    v17 = b->data.array;
    v18 = b->data.cap - v12;
    v19 = v16 - v12;
    v20 = ((int)(v12 - b->data.cap) >> 31) & (8 * v12);
    v21 = (char *)v17 + v20;
    if ( !v19 )
    {
      runtime_panicIndex();
    }

    *(_DWORD *)((char *)v17 + v20) = stk.len + b->hdrsize + 2;
    *((_DWORD *)v21 + 1) = 0;
    if ( v19 <= 1 )
    {
      runtime_panicIndex();
    }

    *((_QWORD *)v21 + 1) = now;
    hdrsize = b->hdrsize;
    if ( v18 < hdrsize + 2 )
    {
      runtime_panicSliceAcapU();
    }

    if ( (unsigned int)(hdrsize + 2) < 2 )
    {
      runtime_panicSliceB();
    }

    v23 = hdr.len;
    if ( hdr.len >= hdrsize )
    {
      v23 = b->hdrsize;
    }

    v36 = v19;
    v40 = v21;
    skip = v15;
    if ( (char *)hdr.array != &v21[((int)(2 - v18) >> 31) & 0x10] )
    {
      v37 = v18;
      i = v23;
      *(_DWORD *)&s[4] = hdr.array;
      s[8] = 8 * v23;
      runtime_memmove();
      v18 = v37;
      v13 = stk.len;
      v15 = skip;
      v9 = b;
      v19 = v36;
      v23 = i;
      v21 = v40;
    }

    v24 = v9->hdrsize;
    if ( v18 < v24 + 2 )
    {
      runtime_panicSliceAcapU();
    }

    if ( v24 + 2 < v23 + 2 )
    {
      runtime_panicSliceB();
    }

    v25 = v24 - v23;
    if ( v25 )
    {
      *(_DWORD *)&s[4] = 8 * v25;
      runtime_memclrNoHeapPointers();
      v13 = stk.len;
      v15 = skip;
      v9 = b;
      v19 = v36;
      v21 = v40;
    }

    for ( j = 0; v13 > j; ++j )
    {
      v27 = j + v9->hdrsize + 2;
      if ( v19 <= v27 )
      {
        v28 = j + v9->hdrsize + 2;
        runtime_panicIndexU();
      }

      *(_DWORD *)&v21[8 * v27] = stk.array[j];
      *(_DWORD *)&v21[8 * v27 + 4] = 0;
    }

    while ( 1 )
    {
      v38 = v13 + v15;
      internal_runtime_atomic_Load64();
      *(_DWORD *)&s[12] = v38 + b->hdrsize + *(_DWORD *)&s[4] + 2;
      internal_runtime_atomic_Cas64();
      if ( s[20] )
      {
        break;
      }

      v13 = stk.len;
      v15 = skip;
    }

    if ( (s[8] & 1) != 0 )
    {
      runtime_notewakeup(&b->wait);
    }
  }
}
