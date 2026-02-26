// runtime.(*profBuf).read
retval_5ED84 __gostk runtime__ptr_profBuf_read(runtime_profBuf *b, int mode)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned __int32 v5; // r1
  int v6; // r2
  runtime_profBuf *v7; // r3
  __int64 v8; // r0
  runtime_profBuf *v9; // r3
  unsigned __int32 v10; // r4
  unsigned int cap; // r5
  uint64 *v12; // r6
  uintptr hdrsize; // r8
  unsigned int v14; // r8
  uintptr v15; // r0
  signed __int32 v16; // r5
  int v17; // r1
  int v18; // r2
  unsigned __int32 v19; // r3
  unsigned __int32 v20; // r7
  int v21; // r8
  uint64 *v22; // r9
  int v23; // r1
  int v24; // lr
  signed __int32 v25; // r7
  unsafe_Pointer *v26; // r8
  int v27; // r1
  unsigned __int32 v28; // r2
  int v29; // r3
  unsafe_Pointer *v30; // r7
  signed __int32 v31; // r1
  unsigned __int32 v32; // r0
  signed __int32 v33; // r8
  int v34; // r12
  int v35; // r0
  unsafe_Pointer *array; // r6
  unsafe_Pointer v37; // r5
  unsigned __int32 v38; // r6
  signed __int32 len; // r1
  string n; // [sp+4h] [bp-54h]
  string na; // [sp+4h] [bp-54h]
  retval_5E3B8 ns; // [sp+8h] [bp-50h]
  char v43; // [sp+18h] [bp-40h]
  __int64 v44; // [sp+1Ch] [bp-3Ch]
  int skip; // [sp+24h] [bp-34h]
  unsigned __int64 br_low4; // [sp+34h] [bp-24h]
  unsigned int v47; // [sp+3Ch] [bp-1Ch]
  unsigned __int32 v48; // [sp+40h] [bp-18h]
  signed __int32 v49; // [sp+44h] [bp-14h]
  int numData; // [sp+48h] [bp-10h]
  int numDataa; // [sp+48h] [bp-10h]
  unsafe_Pointer *v52; // [sp+54h] [bp-4h]
  retval_5ED84 data; // [sp+64h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !b )
  {
    data.data.array = nullptr;
    data.data.len = 0;
    data.data.cap = 0;
    data.tags.array = nullptr;
    data.tags.len = 0;
    data.tags.cap = 0;
    data.eof = 1;
    return data;
  }

  br_low4 = b->rNext;
  internal_runtime_atomic_Load64();
  if ( *(&ns.count + 1) != HIDWORD(br_low4) || ns.count != (_DWORD)br_low4 )
  {
    if ( !b->tags.len )
    {
      runtime_panicdivide();
    }

    runtime_udiv();
    v6 = (signed __int32)(4 * ((HIDWORD(br_low4) >> 2) - (*(&ns.count + 1) >> 2))) >> 2;
    v7 = b;
    while ( v6 > 0 )
    {
      if ( v5 >= v7->tags.len )
      {
        len = v7->tags.len;
        runtime_panicIndex();
      }

      array = v7->tags.array;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v37 = array[v5];
        runtime_gcWriteBarrier1();
        *v2 = v37;
      }

      array[v5] = nullptr;
      v38 = v5 + 1;
      if ( v7->tags.len == v5 + 1 )
      {
        v38 = 0;
      }

      --v6;
      v5 = v38;
    }

    *(_QWORD *)&ns.count = br_low4;
    internal_runtime_atomic_Store64();
  }

  while ( 1 )
  {
    internal_runtime_atomic_Load64();
    HIDWORD(v44) = *(&ns.count + 1);
    if ( (signed __int32)(4 * (ns.count - br_low4)) >> 2 )
    {
      break;
    }

    LODWORD(v44) = ns.count;
    internal_runtime_atomic_Load64();
    if ( ns.count )
    {
      ns = runtime__ptr_profBuf_takeOverflow(b);
      v8 = *(_QWORD *)&ns.count;
      if ( ns.count )
      {
        v9 = b;
        v10 = b->overflowBuf.len;
        cap = b->overflowBuf.cap;
        if ( !v10 )
        {
          runtime_panicIndex();
        }

        v12 = b->overflowBuf.array;
        *(_DWORD *)v12 = b->hdrsize + 3;
        *((_DWORD *)v12 + 1) = 0;
        if ( v10 <= 1 )
        {
          runtime_panicIndex();
        }

        *((_DWORD *)v12 + 2) = *(&ns.count + 1);
        *((_DWORD *)v12 + 3) = ns.time;
        hdrsize = b->hdrsize;
        if ( cap < hdrsize + 2 )
        {
          runtime_panicSliceAcapU();
        }

        if ( hdrsize + 2 < 2 )
        {
          runtime_panicSliceB();
        }

        if ( hdrsize )
        {
          runtime_memclrNoHeapPointers();
          LODWORD(v8) = ns.count;
          v9 = b;
        }

        v14 = v9->hdrsize + 2;
        if ( v10 <= v14 )
        {
          v35 = v9->hdrsize + 2;
          runtime_panicIndexU();
        }

        LODWORD(v12[v14]) = v8;
        HIDWORD(v12[v14]) = 0;
        v15 = v9->hdrsize;
        if ( cap < v15 + 3 )
        {
          runtime_panicSliceAcapU();
        }

        data.data.array = v12;
        data.data.len = v15 + 3;
        data.data.cap = cap;
        data.tags.array = runtime_overflowTag;
        data.tags.len = 1;
        data.tags.cap = 1;
        data.eof = 0;
        return data;
      }
    }
    else
    {
      internal_runtime_atomic_Load();
      if ( (*(_BYTE *)(&ns.count + 1) & 2) != 0 )
      {
        *(_QWORD *)&ns.count = v44;
        internal_runtime_atomic_Cas64();
      }
      else
      {
        if ( mode == 1 )
        {
          data.data.array = nullptr;
          data.data.len = 0;
          data.data.cap = 0;
          data.tags.array = nullptr;
          data.tags.len = 0;
          data.tags.cap = 0;
          data.eof = 0;
          return data;
        }

        *(_QWORD *)&ns.count = v44;
        internal_runtime_atomic_Cas64();
        if ( v43 )
        {
          runtime_notetsleepg(&b->wait, -1);
          b->wait.key = 0;
        }
      }
    }
  }

  if ( !b->data.len )
  {
    runtime_panicdivide();
  }

  numData = (signed __int32)(4 * (ns.count - br_low4)) >> 2;
  v16 = b->data.len;
  runtime_udiv();
  v18 = v16 - v17;
  v19 = b->data.cap;
  v20 = v19 - v17;
  v21 = ((int)(v17 - v19) >> 31) & (8 * v17);
  v22 = b->data.array;
  v23 = numData;
  if ( numData >= v18 )
  {
    v24 = numData - v18;
    v23 = v18;
  }
  else
  {
    if ( numData > v20 )
    {
      runtime_panicSliceAcap();
    }

    v24 = (signed __int32)(4 * (ns.count - br_low4)) >> 2;
  }

  if ( !v23 )
  {
    runtime_panicIndex();
  }

  if ( *(_DWORD *)((char *)v22 + v21 + 4) == 0 && *(_DWORD *)((char *)v22 + v21) == 0 )
  {
    if ( v24 >= v16 )
    {
      v24 = v16;
    }

    else if ( v24 > v19 )
    {
LABEL_xF364:
      runtime_panicSliceAcap();
    }
  }
  else
  {
    v19 = v20;
    v24 = v23;
    v22 = (uint64 *)((char *)v22 + v21);
    v23 = 0;
  }

  if ( !((signed __int32)(4 * ((*(&ns.count + 1) >> 2) - (HIDWORD(br_low4) >> 2))) >> 2) )
  {
    na.str = (uint8 *)"runtime: malformed profBuf buffer - tag and data out of sync";
    na.len = 60;
    runtime_throw(na);
    goto LABEL_xF364;
  }

  if ( !b->tags.len )
  {
    runtime_panicdivide();
  }

  v49 = b->tags.len;
  v48 = v19;
  v47 = v24;
  numDataa = (signed __int32)(4 * ((*(&ns.count + 1) >> 2) - (HIDWORD(br_low4) >> 2))) >> 2;
  skip = v23;
  v25 = b->tags.cap;
  v26 = b->tags.array;
  runtime_udiv();
  v28 = v25 - v27;
  v29 = v49 - v27;
  v30 = (unsafe_Pointer *)((char *)v26 + (((v27 - v25) >> 31) & (4 * v27)));
  v31 = numDataa;
  if ( numDataa >= v29 )
  {
    v31 = v29;
  }

  else if ( numDataa > v28 )
  {
    runtime_panicSliceAcap();
  }

  v52 = v30;
  v32 = 0;
  v33 = 0;
  while ( (int)v32 < (int)v47 )
  {
    if ( v32 >= v47 )
    {
      goto LABEL_xF340;
    }

    v34 = v22[v32];
    if ( HIDWORD(v22[v32]) == 0 && v34 == 0 )
    {
      v30 = v52;
      break;
    }

    if ( v31 <= v33 )
    {
      v30 = v52;
      break;
    }

    if ( v47 < v34 + v32 )
    {
      n.str = (uint8 *)"runtime: malformed profBuf buffer - invalid size";
      n.len = 48;
      runtime_throw(n);

LABEL_xF340:
      runtime_panicIndex();
    }

    v32 += v34;
    ++v33;
    v30 = v52;
  }

  LODWORD(b->rNext) = br_low4 + skip + v32;
  HIDWORD(b->rNext) = 4 * ((v33 & 0x3FFFFFFF) + (HIDWORD(br_low4) >> 2));
  if ( v32 > v48 )
  {
    runtime_panicSliceAcap();
  }

  if ( v33 > v28 )
  {
    runtime_panicSliceAcap();
  }

  data.data.array = v22;
  data.data.len = v32;
  data.data.cap = v48;
  data.tags.array = v30;
  data.tags.len = v33;
  data.tags.cap = v28;
  data.eof = 0;
  return data;
}
