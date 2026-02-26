// runtime.mallocgc
void *__gostk runtime_mallocgc(uintptr size, internal_abi_Type *typ, bool needzero)
{
  internal_abi_Type **v3; // r8
  runtime_g_0 *v4; // r10
  uintptr stackguard0; // r1
  uintptr v6; // r1
  runtime_g_0 *v7; // r2
  runtime_m_0 *m; // r0
  unsigned int p; // r3
  runtime_mcache_0 *v10; // r3
  internal_abi_Type *v11; // r4
  int v12; // r5
  uintptr v13; // r6
  unsigned int tinyoffset; // r1
  uintptr v15; // r7
  uintptr tiny; // r8
  void *v17; // r1
  int32 locks; // r2
  runtime_mspan_0 *s; // r1
  unsigned int allocCache; // r7
  unsigned int allocCache_high; // r12
  signed int v22; // r8
  int v23; // r9
  unsigned int nelems; // r2
  uint16 v25; // lr
  _DWORD *v; // r7
  unsigned int v27; // r2
  unsigned int v28; // r0
  unsigned int v29; // r4
  unsigned int v30; // r5
  unsigned int v31; // r8
  unsigned int v32; // r12
  unsigned int v33; // r7
  int v34; // r0
  bool v35; // r8
  uintptr v36; // r12
  uintptr v37; // r7
  internal_abi_Type **header; // lr
  int v39; // r7
  uintptr v40; // r8
  uintptr v41; // r8
  uint8 v42; // r8
  uintptr v43; // r8
  int v44; // r9
  unsigned __int8 v45; // r8
  uintptr v46; // r9
  unsigned int v47; // r12
  unsigned int v48; // r0
  signed int v49; // r2
  int v50; // r4
  unsigned int v51; // r6
  uint16 v52; // lr
  unsigned int v53; // r0
  unsigned int v54; // r6
  unsigned int v55; // r5
  unsigned int v56; // r8
  unsigned int v57; // r3
  unsigned int v58; // r2
  unsigned int v59; // r12
  unsigned int v60; // r0
  bool v61; // r2
  bool v62; // zf
  uintptr v63; // r4
  runtime_mspan_0 *v64; // r0
  uintptr startAddr; // r1
  uintptr elemsize; // r2
  bool v67; // r3
  internal_abi_Type **p_largeType; // r5
  internal_abi_Type *largeType; // r5
  runtime_mspan_0 *v70; // r0
  uintptr v71; // r2
  int32 v72; // r4
  unsigned int v73; // r1
  runtime_mcache_0 *v74; // r1
  int32 v75; // r1
  runtime_traceLocker v76; // kr10_8
  runtime_traceLocker sizea; // [sp+4h] [bp-54h]
  string sizeb; // [sp+4h] [bp-54h]
  string sizec; // [sp+4h] [bp-54h]
  string sized; // [sp+4h] [bp-54h]
  string sizee; // [sp+4h] [bp-54h]
  retval_1BCC4 sysStat; // [sp+Ch] [bp-4Ch]
  retval_1BCC4 sysStata; // [sp+Ch] [bp-4Ch]
  unsigned __int8 spc; // [sp+1Dh] [bp-3Bh]
  bool shouldhelpgc; // [sp+1Eh] [bp-3Ah]
  bool noscan; // [sp+1Fh] [bp-39h]
  bool delayedZeroing; // [sp+21h] [bp-37h]
  runtime_mspan_0 *spana; // [sp+28h] [bp-30h]
  runtime_mspan_0 *span; // [sp+28h] [bp-30h]
  uintptr fullSize; // [sp+2Ch] [bp-2Ch]
  runtime_mcache_0 *c; // [sp+34h] [bp-24h]
  runtime_m_0 *tl_4; // [sp+40h] [bp-18h]
  runtime_m_0 *mp; // [sp+44h] [bp-14h]
  void *addr; // [sp+48h] [bp-10h]
  internal_abi_Type **v95; // [sp+4Ch] [bp-Ch]
  runtime_g_0 *assistG; // [sp+50h] [bp-8h]
  void *x; // [sp+54h] [bp-4h]

  stackguard0 = v4->stackguard0;
  if ( runtime_gcphase == 2 )
  {
LABEL_x2710:
    sizee.str = (uint8 *)"mallocgc called with gcphase == _GCmarktermination";
    sizee.len = 50;
    runtime_throw(sizee);
  }

  if ( !size )
  {
    return &internal_godebug_stderr;
  }

  if ( runtime_debug.malloc )
  {
    if ( runtime_debug.sbrk )
    {
      if ( typ )
      {
        if ( (size & 7) != 0 )
        {
          if ( (size & 3) != 0 )
          {
            if ( (size & 1) != 0 )
            {
              v6 = 1;
            }
            else
            {
              v6 = 2;
            }
          }
          else
          {
            v6 = 4;
          }
        }
        else
        {
          v6 = 8;
        }
      }
      else
      {
        v6 = 16;
      }

      return runtime_persistentalloc(size, v6, &runtime_memstats.other_sys);
    }

    if ( runtime_inittrace.active
      && HIDWORD(runtime_inittrace.id) == HIDWORD(v4->goid)
      && LODWORD(runtime_inittrace.id) == LODWORD(v4->goid) )
    {
      ++runtime_inittrace.allocs;
    }
  }

  v7 = runtime_deductAssistCredit(size);
  ++v4->m->locks;
  m = v4->m;
  if ( m->mallocing )
  {
LABEL_x26FC:
    sized.str = (uint8 *)"malloc deadlock";
    sized.len = 15;
    runtime_throw(sized);
    goto LABEL_x2710;
  }

  if ( v4 == m->gsignal )
  {
LABEL_x26E8:
    sizec.str = (uint8 *)"malloc during signal";
    sizec.len = 20;
    runtime_throw(sizec);
    goto LABEL_x26FC;
  }

  m->mallocing = 1;
  p = m->p;
  if ( p )
  {
    v10 = *(runtime_mcache_0 **)(p + 48);
  }
  else
  {
    v10 = runtime_mcache0;
  }

  if ( !v10 )
  {
    sizeb.str = (uint8 *)"mallocgc called without a P or outside bootstrapping";
    sizeb.len = 52;
    runtime_throw(sizeb);
    goto LABEL_x26E8;
  }

  v11 = typ;
  if ( typ )
  {
    v12 = typ->PtrBytes == 0;
  }
  else
  {
    v12 = 1;
  }

  assistG = v7;
  mp = m;
  c = v10;
  noscan = v12;
  v13 = size;
  if ( size > 32760 )
  {
    v64 = runtime__ptr_mcache_allocLarge(v10, size, v12);
    v64->freeindex = 1;
    v64->allocCount = 1;
    startAddr = v64->startAddr;
    elemsize = v64->elemsize;
    v67 = needzero && v64->needzero;
    if ( (_BYTE)v12 )
    {
      p_largeType = nullptr;
    }
    else
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        largeType = v64->largeType;
        runtime_gcWriteBarrier1();
        *v3 = largeType;
      }

      v64->largeType = nullptr;
      p_largeType = &v64->largeType;
    }

    v11 = typ;
    v13 = size;
    delayedZeroing = v67;
    v37 = elemsize;
    header = p_largeType;
    v35 = 1;
    v36 = startAddr;
    v12 = noscan;
    s = v64;
    goto LABEL_x22AC;
  }

  if ( v12 )
  {
    if ( size < 16 )
    {
      tinyoffset = v10->tinyoffset;
      if ( (size & 7) != 0 )
      {
        if ( size == 12 )
        {
          tinyoffset = (tinyoffset + 7) & 0xFFFFFFF8;
        }

        else if ( (size & 3) != 0 )
        {
          if ( (size & 1) == 0 )
          {
            tinyoffset = (tinyoffset + 1) & 0xFFFFFFFE;
          }
        }
        else
        {
          tinyoffset = (tinyoffset + 3) & 0xFFFFFFFC;
        }
      }
      else
      {
        tinyoffset = (tinyoffset + 7) & 0xFFFFFFF8;
      }

      v15 = tinyoffset + size;
      if ( tinyoffset + size <= 16 )
      {
        tiny = v10->tiny;
        if ( tiny )
        {
          v17 = (void *)(tinyoffset + tiny);
          v10->tinyoffset = v15;
          ++v10->tinyAllocs;
          m->mallocing = 0;
          locks = m->locks;
          m->locks = locks - 1;
          if ( locks == 1 && v4->preempt )
          {
            v4->stackguard0 = -1314;
          }

          return v17;
        }
      }

      s = v10->alloc[5];
      allocCache = s->allocCache;
      allocCache_high = HIDWORD(s->allocCache);
      v22 = __clz(__rbit32(allocCache))
          + (__clz(__rbit32(allocCache_high)) & ~((int)((allocCache >> 1) - allocCache) >> 31));
      if ( v22 >= 64 || (v23 = s->freeindex + v22, nelems = s->nelems, nelems <= (unsigned __int16)v23) )
      {
        v = nullptr;
      }
      else
      {
        v25 = v23 + 1;
        if ( ((v23 + 1) & 0x3F) != 0 || nelems == v25 )
        {
          v27 = 31 - v22;
          v28 = allocCache_high << (31 - v22);
          v29 = v22 - 31;
          v30 = allocCache_high >> (v22 - 31);
          v31 = v22 + 1;
          v32 = allocCache_high >> v31;
          v33 = allocCache >> v31;
          if ( v31 >= 256 )
          {
            v33 = 0;
            v32 = 0;
          }

          if ( v27 >= 256 )
          {
            v28 = 0;
          }

          v34 = v33 | v28;
          if ( v29 >= 256 )
          {
            v30 = 0;
          }

          LODWORD(s->allocCache) = v34 | v30;
          HIDWORD(s->allocCache) = v32;
          s->freeindex = v25;
          ++s->allocCount;
          v11 = typ;
          v12 = noscan;
          v = (_DWORD *)(s->startAddr + (unsigned __int16)v23 * s->elemsize);
        }
        else
        {
          v = nullptr;
        }
      }

      if ( v )
      {
        v35 = 0;
      }
      else
      {
        sysStat = runtime__ptr_mcache_nextFree(v10, 5u);
        v = (_DWORD *)sysStat.v;
        s = sysStat.s;
        v10 = c;
        v11 = typ;
        v12 = noscan;
        v13 = size;
        v35 = sysStat.shouldhelpgc;
      }

      *v = 0;
      v[1] = 0;
      v[2] = 0;
      v[3] = 0;
      if ( v13 >= v10->tinyoffset && v10->tiny )
      {
        v36 = (uintptr)v;
      }
      else
      {
        v36 = (uintptr)v;
        v10->tiny = (uintptr)v;
        v10->tinyoffset = v13;
      }

      v37 = 16;
      header = nullptr;
      goto LABEL_x21DC;
    }

    v39 = 0;
  }
  else
  {
    v39 = size > 128;
  }

  if ( v39 )
  {
    v40 = size + 8;
  }
  else
  {
    v40 = size;
  }

  if ( v40 > 1016 )
  {
    v43 = v40 - 897;
    if ( v43 >> 7 >= 249 )
    {
      runtime_panicIndexU();
    }

    v42 = runtime_size_to_class128[v43 >> 7];
  }
  else
  {
    v41 = v40 + 7;
    if ( v41 >> 3 >= 129 )
    {
      runtime_panicIndexU();
    }

    v42 = runtime_size_to_class8[v41 >> 3];
  }

  v44 = v42;
  if ( v42 >= 68u )
  {
    runtime_panicIndex();
  }

  v45 = v12 | (2 * v42);
  v46 = runtime_class_to_size[v44];
  if ( v45 >= 136u )
  {
    runtime_panicIndex();
  }

  s = v10->alloc[v45];
  v47 = s->allocCache;
  v48 = HIDWORD(s->allocCache);
  v49 = __clz(__rbit32(v47)) + (__clz(__rbit32(v48)) & ~((int)((v47 >> 1) - v47) >> 31));
  if ( v49 < 64 )
  {
    v50 = s->freeindex + v49;
    v51 = s->nelems;
    if ( v51 > (unsigned __int16)v50 )
    {
      v52 = v50 + 1;
      if ( ((v50 + 1) & 0x3F) != 0 || v51 == v52 )
      {
        spc = v45;
        v54 = v49 - 31;
        v55 = v48 >> (v49 - 31);
        v56 = 31 - v49;
        v57 = v48 << (31 - v49);
        v58 = v49 + 1;
        v59 = v47 >> v58;
        v60 = v48 >> v58;
        if ( v58 >= 256 )
        {
          v59 = 0;
          v60 = 0;
        }

        if ( v56 >= 256 )
        {
          v57 = 0;
        }

        if ( v54 >= 256 )
        {
          v55 = 0;
        }

        LODWORD(s->allocCache) = v59 | v57 | v55;
        HIDWORD(s->allocCache) = v60;
        s->freeindex = v52;
        ++s->allocCount;
        v53 = s->startAddr + (unsigned __int16)v50 * s->elemsize;
        v10 = c;
        v12 = noscan;
        v13 = size;
        v45 = spc;
      }
      else
      {
        v12 = (unsigned __int8)v12;
        v13 = size;
        v53 = 0;
      }

      goto LABEL_x20F4;
    }

    v13 = size;
  }

  v53 = 0;

LABEL_x20F4:
  if ( v53 )
  {
    v61 = 0;
  }
  else
  {
    sysStata = runtime__ptr_mcache_nextFree(v10, v45);
    v53 = sysStata.v;
    s = sysStata.s;
    v61 = sysStata.shouldhelpgc;
    v12 = noscan;
    v13 = size;
    v39 = (unsigned __int8)v39;
    v46 = (unsigned __int16)v46;
  }

  if ( needzero )
  {
    if ( s->needzero )
    {
      x = (void *)v53;
      shouldhelpgc = v61;
      spana = s;
      runtime_memclrNoHeapPointers();
      v62 = (unsigned __int8)v39 == 0;
      v53 = (unsigned int)x;
      s = spana;
      v61 = shouldhelpgc;
      v12 = noscan;
      v13 = size;
    }
    else
    {
      v62 = v39 == 0;
    }
  }
  else
  {
    v62 = v39 == 0;
  }

  if ( v62 )
  {
    v63 = v53;
    v53 = 0;
  }
  else
  {
    v46 -= 8;
    v63 = v53 + 8;
  }

  v37 = v46;
  header = (internal_abi_Type **)v53;
  v35 = v61;
  v36 = v63;
  v11 = typ;

LABEL_x21DC:
  delayedZeroing = 0;

LABEL_x22AC:
  addr = (void *)v36;
  v95 = header;
  span = s;
  if ( !v12 && !delayedZeroing )
  {
    c->scanAlloc += runtime_heapSetType(v36, v13, v11, header, s);
  }

  runtime_publicationBarrier();
  v70 = span;
  span->freeIndexForScan = span->freeindex;
  if ( runtime_gcphase )
  {
    runtime_gcmarknewobject(span, (uintptr)addr);
    v70 = span;
  }

  v71 = v70->elemsize;
  fullSize = v71;
  if ( runtime_MemProfileRate > 0 )
  {
    if ( runtime_MemProfileRate == 1 || c->nextSample <= v71 )
    {
      runtime_profilealloc(mp, addr, v71);
      v71 = fullSize;
    }
    else
    {
      c->nextSample -= v71;
    }
  }

  mp->mallocing = 0;
  v72 = mp->locks;
  mp->locks = v72 - 1;
  if ( v72 == 1 && v4->preempt )
  {
    v4->stackguard0 = -1314;
  }

  if ( delayedZeroing )
  {
    runtime_memclrNoHeapPointersChunked(v37, addr);
    if ( !noscan )
    {
      ++v4->m->locks;
      tl_4 = v4->m;
      v73 = tl_4->p;
      if ( v73 )
      {
        v74 = *(runtime_mcache_0 **)(v73 + 48);
      }
      else
      {
        v74 = runtime_mcache0;
      }

      v74->scanAlloc += runtime_heapSetType((uintptr)addr, size, typ, v95, span);
      runtime_publicationBarrier();
      v75 = tl_4->locks;
      tl_4->locks = v75 - 1;
      if ( v75 == 1 && v4->preempt )
      {
        v4->stackguard0 = -1314;
      }
    }

    v71 = fullSize;
  }

  if ( runtime_debug.malloc )
  {
    if ( runtime_inittrace.active
      && HIDWORD(runtime_inittrace.id) == HIDWORD(v4->goid)
      && LODWORD(runtime_inittrace.id) == LODWORD(v4->goid) )
    {
      runtime_inittrace.bytes += v71;
    }

    if ( runtime_trace.enabledWithAllocFree )
    {
      if ( runtime_trace.enabled )
      {
        sizea = runtime_traceAcquireEnabled();
        v71 = fullSize;
        v76 = sizea;
      }
      else
      {
        v76 = 0;
      }

      if ( v76.gen )
      {
        runtime_traceLocker_HeapObjectAlloc(v76, (uintptr)addr, typ);
        runtime_traceRelease(v76);
        v71 = fullSize;
      }
    }
  }

  if ( assistG )
  {
    assistG->gcAssistBytes -= v71 - size;
  }

  if ( v35 && runtime_gcTrigger_test((runtime_gcTrigger)0) )
  {
    runtime_gcStart((runtime_gcTrigger)0);
  }

  return addr;
}
