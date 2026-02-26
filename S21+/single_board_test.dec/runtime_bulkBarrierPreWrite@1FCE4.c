// runtime.bulkBarrierPreWrite
void __gostk runtime_bulkBarrierPreWrite(uintptr dst, uintptr src, uintptr size, internal_abi_Type *typ)
{
  int v4; // r10
  int v5; // r11
  runtime_heapArena *v6; // r2
  runtime_mspan_0 *v7; // r2
  int v8; // r1
  int v9; // r0
  int i; // r3
  uintptr v11; // r2
  int v12; // r11
  uintptr addr; // r0
  uintptr mask; // r3
  internal_abi_Type *v15; // r4
  uintptr elem; // r5
  _DWORD *v17; // r9
  _DWORD *r1; // r0
  uintptr v19; // r1
  uintptr v20; // r2
  _DWORD *v21; // r6
  char *v22; // r8
  _DWORD *v23; // r6
  _DWORD *v24; // r0
  uintptr v25; // r1
  uintptr v26; // r2
  char *v27; // r5
  int v28; // r4
  unsigned int v29; // r5
  int v30; // r1
  int v31; // r0
  int j; // r3
  int v33; // r4
  unsigned int v34; // r5
  runtime_typePointers span; // [sp+4h] [bp-48h]
  runtime_typePointers spana; // [sp+4h] [bp-48h]
  string spanb; // [sp+4h] [bp-48h]
  int *v38; // [sp+8h] [bp-44h]
  runtime_typePointers maskOffset; // [sp+10h] [bp-3Ch]
  retval_1F9D8 v40; // [sp+18h] [bp-34h]
  retval_1F9D8 v41; // [sp+18h] [bp-34h]
  runtime_mspan_0 *s; // [sp+2Ch] [bp-20h]
  char *v43; // [sp+48h] [bp-4h]

  if ( (((unsigned __int8)size | (unsigned __int8)(src | dst)) & 3) != 0 )
  {
    spanb.str = (uint8 *)"bulkBarrierPreWrite: unaligned arguments";
    spanb.len = 40;
    runtime_throw(spanb);
    while ( 1 )
    {
      ;
    }
  }

  if ( runtime_writeBarrier.enabled )
  {
    v5 = *(char *)runtime_mheap_.arenas[0];
    v6 = (*runtime_mheap_.arenas[0])[dst >> 22];
    if ( v6 )
    {
      v7 = v6->spans[(dst >> 13) & 0x1FF];
    }
    else
    {
      v7 = nullptr;
    }

    if ( v7 )
    {
      s = v7;
      internal_runtime_atomic_Load8();
      if ( (unsigned __int8)v38 == 1 )
      {
        v11 = dst;
        if ( dst >= s->startAddr && dst < s->limit )
        {
          v43 = *(char **)(*(_DWORD *)(v4 + 24) + 116);
          v12 = *v43;
          if ( !typ || (typ->Kind_ & 0x40) != 0 )
          {
            maskOffset = runtime__ptr_mspan_typePointersOf(s, dst, size);
            mask = maskOffset.mask;
            v15 = maskOffset.typ;
            v11 = dst;
            elem = maskOffset.elem;
            addr = maskOffset.addr;
          }
          else
          {
            if ( (s->spanclass & 1) != 0 )
            {
              addr = 0;
              mask = 0;
              v15 = nullptr;
            }
            else
            {
              mask = *(_DWORD *)typ->GCData;
              v15 = typ;
              addr = dst;
            }

            elem = addr;
          }

          if ( src )
          {
            while ( 1 )
            {
              *(_QWORD *)&span.elem = __PAIR64__(addr, elem);
              *(_QWORD *)&span.mask = __PAIR64__((unsigned int)v15, mask);
              v40 = runtime_typePointers_next(span, size + v11);
              r1 = (_DWORD *)v40._r1;
              v19 = v40._r0.elem;
              v20 = v40._r0.addr;
              mask = v40._r0.mask;
              v15 = v40._r0.typ;
              if ( !v40._r1 )
              {
                break;
              }

              v21 = (_DWORD *)(src + v40._r1 - dst);
              v22 = v43;
              if ( *((_DWORD *)v43 + 611) < (unsigned int)(*((_DWORD *)v43 + 610) + 8) )
              {
                runtime_wbBufFlush();
                r1 = (_DWORD *)v40._r1;
                v19 = v40._r0.elem;
                v20 = v40._r0.addr;
                mask = v40._r0.mask;
                v15 = v40._r0.typ;
                v21 = (_DWORD *)(src + v40._r1 - dst);
                v22 = v43;
              }

              v17 = *((_DWORD **)v22 + 610);
              *((_DWORD *)v22 + 610) = v17 + 2;
              *v17 = *r1;
              v17[1] = *v21;
              addr = v20;
              elem = v19;
              v11 = dst;
            }
          }
          else
          {
            while ( 1 )
            {
              *(_QWORD *)&spana.elem = __PAIR64__(addr, elem);
              *(_QWORD *)&spana.mask = __PAIR64__((unsigned int)v15, mask);
              v41 = runtime_typePointers_next(spana, size + v11);
              v24 = (_DWORD *)v41._r1;
              v25 = v41._r0.elem;
              v26 = v41._r0.addr;
              mask = v41._r0.mask;
              v15 = v41._r0.typ;
              if ( !v41._r1 )
              {
                break;
              }

              v27 = v43;
              if ( *((_DWORD *)v43 + 611) < (unsigned int)(*((_DWORD *)v43 + 610) + 4) )
              {
                runtime_wbBufFlush();
                v24 = (_DWORD *)v41._r1;
                v25 = v41._r0.elem;
                v26 = v41._r0.addr;
                mask = v41._r0.mask;
                v15 = v41._r0.typ;
                v27 = v43;
              }

              v23 = *((_DWORD **)v27 + 610);
              *((_DWORD *)v27 + 610) = v23 + 1;
              *v23 = *v24;
              addr = v26;
              elem = v25;
              v11 = dst;
            }
          }
        }
      }
    }
    else
    {
      internal_runtime_atomic_Loadp();
      if ( v38 )
      {
        v8 = *v38;
        v9 = v38[1];
      }
      else
      {
        v9 = 0;
        v8 = 0;
      }

      for ( i = 0; v9 > i; ++i )
      {
        v28 = *(_DWORD *)(v8 + 4 * i);
        v29 = *(_DWORD *)(v28 + 104);
        if ( dst >= v29 && dst < *(_DWORD *)(v28 + 108) )
        {
          runtime_bulkBarrierBitmap(dst, src, size, dst - v29, *(uint8 **)(v28 + 272));
          return;
        }
      }

      internal_runtime_atomic_Loadp();
      if ( v38 )
      {
        v30 = *v38;
        v31 = v38[1];
      }
      else
      {
        v31 = 0;
        v30 = 0;
      }

      for ( j = 0; j < v31; ++j )
      {
        v33 = *(_DWORD *)(v30 + 4 * j);
        v34 = *(_DWORD *)(v33 + 112);
        if ( dst >= v34 && dst < *(_DWORD *)(v33 + 116) )
        {
          runtime_bulkBarrierBitmap(dst, src, size, dst - v34, *(uint8 **)(v33 + 280));
          return;
        }
      }
    }
  }
}
