// runtime.bulkBarrierPreWriteSrcOnly
void __gostk runtime_bulkBarrierPreWriteSrcOnly(uintptr dst, uintptr src, uintptr size, internal_abi_Type *typ)
{
  int v4; // r10
  uintptr v5; // r1
  uintptr v6; // r3
  int v7; // r11
  int v8; // r11
  runtime_heapArena *v9; // r4
  runtime_mspan_0 *v10; // r4
  uintptr addr; // r4
  uintptr mask; // r5
  internal_abi_Type *v13; // r6
  uintptr elem; // r7
  _DWORD *v15; // r8
  uintptr v16; // r1
  uintptr v17; // r2
  uintptr v18; // r3
  internal_abi_Type *v19; // r4
  _DWORD *v20; // r0
  int v21; // r7
  runtime_typePointers span; // [sp+4h] [bp-40h]
  string spana; // [sp+4h] [bp-40h]
  runtime_typePointers v24; // [sp+10h] [bp-34h]
  retval_1F9D8 v25; // [sp+18h] [bp-2Ch]
  int v26; // [sp+40h] [bp-4h]

  v5 = dst;
  v6 = size;
  if ( (((unsigned __int8)size | (unsigned __int8)(src | dst)) & 3) != 0 )
  {
    spana.str = (uint8 *)"bulkBarrierPreWrite: unaligned arguments";
    spana.len = 40;
    runtime_throw(spana);
    while ( 1 )
    {
      ;
    }
  }

  if ( runtime_writeBarrier.enabled )
  {
    v7 = **(char **)(*(_DWORD *)(v4 + 24) + 116);
    v8 = *(char *)runtime_mheap_.arenas[0];
    v9 = (*runtime_mheap_.arenas[0])[dst >> 22];
    if ( v9 )
    {
      v10 = v9->spans[(dst >> 13) & 0x1FF];
    }
    else
    {
      v10 = nullptr;
    }

    v26 = *(_DWORD *)(*(_DWORD *)(v4 + 24) + 116);
    if ( !typ || (typ->Kind_ & 0x40) != 0 )
    {
      v24 = runtime__ptr_mspan_typePointersOf(v10, dst, size);
      mask = v24.mask;
      v13 = v24.typ;
      v5 = dst;
      v6 = size;
      elem = v24.elem;
      addr = v24.addr;
    }
    else
    {
      if ( (v10->spanclass & 1) != 0 )
      {
        addr = 0;
        mask = 0;
        v13 = nullptr;
      }
      else
      {
        mask = *(_DWORD *)typ->GCData;
        v13 = typ;
        addr = dst;
      }

      elem = addr;
    }

    while ( 1 )
    {
      *(_QWORD *)&span.elem = __PAIR64__(addr, elem);
      *(_QWORD *)&span.mask = __PAIR64__((unsigned int)v13, mask);
      v25 = runtime_typePointers_next(span, v6 + v5);
      v16 = v25._r0.elem;
      v17 = v25._r0.addr;
      v18 = v25._r0.mask;
      v19 = v25._r0.typ;
      if ( !v25._r1 )
      {
        break;
      }

      v20 = (_DWORD *)(v25._r1 - dst + src);
      v21 = v26;
      if ( *(_DWORD *)(v26 + 2444) < (unsigned int)(*(_DWORD *)(v26 + 2440) + 4) )
      {
        runtime_wbBufFlush();
        v20 = (_DWORD *)(v25._r1 - dst + src);
        v16 = v25._r0.elem;
        v17 = v25._r0.addr;
        v18 = v25._r0.mask;
        v19 = v25._r0.typ;
        v21 = v26;
      }

      v15 = *(_DWORD **)(v21 + 2440);
      *(_DWORD *)(v21 + 2440) = v15 + 1;
      *v15 = *v20;
      mask = v18;
      elem = v16;
      v13 = v19;
      v5 = dst;
      v6 = size;
      addr = v17;
    }
  }
}
