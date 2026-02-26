// runtime.wbBufFlush1
void __gostk runtime_wbBufFlush1(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  runtime_p_0 *v3; // r0
  uintptr v4; // r3
  uintptr *buf; // r6
  signed __int32 v6; // r2
  unsigned int v7; // r5
  signed __int32 v8; // r1
  uintptr v9; // r7
  runtime_gcBits *gcmarkBits; // r5
  int x; // r11
  uint8 *p_x; // r3
  runtime_mspan_0 *s; // r3
  uintptr startAddr; // r4
  char v15; // t1
  int v16; // r6
  __int16 v17; // r7
  runtime_heapArena *v18; // r4
  int v19; // r11
  int v20; // r5
  uint8 *v21; // r4
  int bytesMarked; // r4
  int bytesMarked_high; // r6
  uintptr elemsize; // r3
  _slice_uintptr refBase; // [sp+8h] [bp-30h]
  retval_85BB0 Object; // [sp+10h] [bp-28h]
  unsigned int pos; // [sp+20h] [bp-18h]
  signed __int32 v28; // [sp+2Ch] [bp-Ch]
  signed __int32 v29; // [sp+2Ch] [bp-Ch]
  uintptr v30; // [sp+30h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 12);
  v3 = pp;
  v4 = pp->wbBuf.next - (_DWORD)pp->wbBuf.buf;
  if ( v4 >> 2 > 512 )
  {
    runtime_panicSliceAlenU();
  }

  v30 = pp->wbBuf.next - (_DWORD)pp->wbBuf.buf;
  pp->wbBuf.next = 0;
  buf = pp->wbBuf.buf;
  if ( runtime_useCheckmark )
  {
    v8 = 0;
    while ( v8 < (int)(v4 >> 2) )
    {
      v28 = v8;
      runtime_shade(buf[v8]);
      v8 = v28 + 1;
      v3 = pp;
      v4 = v30;
      buf = pp->wbBuf.buf;
    }

    runtime__ptr_wbBuf_reset(&v3->wbBuf);
  }
  else
  {
    v6 = 0;
    v7 = 0;
    while ( v6 < (int)(v4 >> 2) )
    {
      v9 = buf[v6];
      if ( v9 >= 4096 )
      {
        v29 = v6;
        pos = v7;
        Object = runtime_findObject(v9, 0, 0);
        if ( !Object.base )
        {
          goto LABEL_x240;
        }

        gcmarkBits = Object.s->gcmarkBits;
        x = (char)gcmarkBits->x;
        p_x = &gcmarkBits[Object.objIndex >> 3].x;
        *p_x;
        if ( (*p_x & (unsigned __int8)(1 << (Object.objIndex & 7))) != 0 )
        {
LABEL_x240:
          v3 = pp;
          v6 = v29;
          v4 = v30;
          buf = pp->wbBuf.buf;
          v7 = pos;
        }
        else
        {
          internal_runtime_atomic_Or8(p_x, 1 << (Object.objIndex & 7));
          s = Object.s;
          startAddr = Object.s->startAddr;
          v15 = *(_BYTE *)runtime_mheap_.arenas[0];
          v16 = BYTE2(startAddr) & 0x3F;
          v17 = (unsigned __int16)startAddr >> 13;
          v18 = (*runtime_mheap_.arenas[0])[startAddr >> 22];
          v19 = SLOBYTE(v18->spans[0]);
          v18 = (runtime_heapArena *)((char *)v18 + 2112);
          v20 = (unsigned __int8)(*((_BYTE *)v18->spans + v16) & (1 << v17));
          v21 = (uint8 *)v18 + v16;
          if ( !v20 )
          {
            internal_runtime_atomic_Or8(v21, 1 << v17);
            s = Object.s;
          }

          if ( (s->spanclass & 1) != 0 )
          {
            v3 = pp;
            bytesMarked = pp->gcw.bytesMarked;
            bytesMarked_high = HIDWORD(pp->gcw.bytesMarked);
            elemsize = s->elemsize;
            LODWORD(pp->gcw.bytesMarked) = bytesMarked + elemsize;
            HIDWORD(pp->gcw.bytesMarked) = __CFADD__(bytesMarked, elemsize) + bytesMarked_high;
            v6 = v29;
            v4 = v30;
            buf = pp->wbBuf.buf;
            v7 = pos;
          }
          else
          {
            v4 = v30;
            if ( pos >= v30 >> 2 )
            {
              runtime_panicIndex();
            }

            buf = pp->wbBuf.buf;
            pp->wbBuf.buf[pos] = Object.base;
            v7 = pos + 1;
            v3 = pp;
            v6 = v29;
          }
        }
      }

      ++v6;
    }

    if ( v7 > 512 )
    {
      runtime_panicSliceAcap();
    }

    refBase.array = buf;
    *(_QWORD *)&refBase.len = v7 | 0x20000000000LL;
    runtime__ptr_gcWork_putBatch(&v3->gcw, refBase);
    runtime__ptr_wbBuf_reset(&pp->wbBuf);
  }
}
