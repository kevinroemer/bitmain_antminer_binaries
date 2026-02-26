// runtime.(*sweepLocked).sweep
bool __gostk runtime__ptr_sweepLocked_sweep(runtime_sweepLocked *sl, bool preserve)
{
  int v2; // r10
  int v3; // r1
  _DWORD *v4; // r0
  runtime_mspan_0 *mspan; // r1
  char next; // t1
  runtime_mspan_0 *v7; // r1
  runtime_traceLocker v8; // kr00_8
  uintptr npages; // r0
  runtime_mspan_0 *v10; // r0
  runtime_special *specials; // r1
  uintptr elemsize; // r3
  runtime_special *v13; // r4
  runtime_special *v14; // r6
  int offset; // r1
  runtime_mspan_0 *v16; // r7
  uintptr v17; // r5
  unsigned int v18; // r0
  runtime_gcBits *gcmarkBits; // r3
  int x; // r11
  char *v21; // r3
  void *v22; // r2
  unsigned int v23; // r2
  int v24; // r0
  uint8 v25; // t1
  int v26; // r11
  unsigned int i; // r5
  unsigned int freeindex; // r1
  runtime_gcBits *v29; // r4
  uint8 v30; // t1
  runtime_gcBits *allocBits; // r5
  int v32; // r11
  unsigned int k; // r1
  unsigned int allocCount; // r4
  unsigned __int16 v35; // r2
  runtime_mspan_0 *v36; // r1
  runtime_mspan_0 *v37; // r1
  uint32 v38; // r2
  runtime_mspan_0 *v39; // r0
  unsigned int v40; // r2
  bool v41; // zf
  int committed_low; // r11
  unsigned __int64 v43; // kr08_8
  char committed; // r11
  internal_abi_Type *largeType; // r1
  runtime_gcBits *v46; // r4
  uint8 v47; // t1
  runtime_gcBits *v48; // r5
  int v49; // r11
  uintptr v50; // r6
  uintptr gen; // r7
  runtime_m_0 *mp; // r8
  uintptr j; // r7
  void *v54; // r0
  runtime_special *v55; // r3
  unsigned int v56; // r4
  runtime_special *v57; // r3
  unsigned int v58; // r4
  int kind; // r8
  void *v60; // r4
  string tl; // [sp+4h] [bp-9Ch]
  string tla; // [sp+4h] [bp-9Ch]
  string tlb; // [sp+4h] [bp-9Ch]
  string tlc; // [sp+4h] [bp-9Ch]
  string tld; // [sp+4h] [bp-9Ch]
  string tle; // [sp+4h] [bp-9Ch]
  string tlf; // [sp+4h] [bp-9Ch]
  string tlg; // [sp+4h] [bp-9Ch]
  string tlh; // [sp+4h] [bp-9Ch]
  string tli; // [sp+4h] [bp-9Ch]
  string tlj; // [sp+4h] [bp-9Ch]
  runtime_traceLocker tlk; // [sp+4h] [bp-9Ch]
  string tll; // [sp+4h] [bp-9Ch]
  string tlm; // [sp+4h] [bp-9Ch]
  string tln; // [sp+4h] [bp-9Ch]
  string tlo; // [sp+4h] [bp-9Ch]
  string tlp; // [sp+4h] [bp-9Ch]
  unsigned __int8 tl_4; // [sp+8h] [bp-98h]
  uint16 tl_4a; // [sp+8h] [bp-98h]
  runtime_gcBits *tl_4c; // [sp+8h] [bp-98h]
  unsigned __int8 tl_4d; // [sp+8h] [bp-98h]
  int tl_4e; // [sp+8h] [bp-98h]
  runtime_heapStatsDelta *tl_4b; // [sp+8h] [bp-98h]
  unsigned __int8 spc; // [sp+1Ah] [bp-86h]
  uint16 nfreed; // [sp+1Ch] [bp-84h]
  uint16 nelems; // [sp+1Eh] [bp-82h]
  int v87; // [sp+24h] [bp-7Ch]
  uint32 sweepgen; // [sp+2Ch] [bp-74h]
  uintptr size; // [sp+30h] [bp-70h]
  runtime_mspan_0 *s; // [sp+34h] [bp-6Ch]
  uintptr obj; // [sp+38h] [bp-68h]
  uintptr endOffset; // [sp+44h] [bp-5Ch]
  unsigned int v; // [sp+48h] [bp-58h]
  unsigned int va; // [sp+48h] [bp-58h]
  unsigned int v_4; // [sp+4Ch] [bp-54h]
  uint32 v_4a; // [sp+4Ch] [bp-54h]
  runtime_special *v97; // [sp+50h] [bp-50h]
  unsigned int v98; // [sp+54h] [bp-4Ch]
  uint32 v99; // [sp+54h] [bp-4Ch]
  uint32 v100; // [sp+54h] [bp-4Ch]
  runtime_special *siter; // [sp+78h] [bp-28h]
  runtime_special *siter_4; // [sp+7Ch] [bp-24h]
  runtime_gcBits *v103; // [sp+80h] [bp-20h]
  unsigned __int8 v104; // [sp+84h] [bp-1Ch]
  int v105; // [sp+88h] [bp-18h]
  runtime_gcBits *abits; // [sp+8Ch] [bp-14h]
  unsigned __int8 abits_4; // [sp+90h] [bp-10h]
  unsigned int abits_8; // [sp+94h] [bp-Ch]
  runtime_special **p_specials; // [sp+98h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD **)(v2 + 24);
  if ( !v4[38] && !v4[34] && v2 != *v4 )
  {
    tlp.str = (uint8 *)"mspan.sweep: m is not locked";
    tlp.len = 28;
    runtime_throw(tlp);
  }

  mspan = sl->mspan;
  if ( !preserve )
  {
    sl->mspan = nullptr;
  }

  s = mspan;
  next = (char)mspan->next;
  sweepgen = runtime_mheap_.sweepgen;
  internal_runtime_atomic_Load8();
  v98 = tl_4;
  if ( tl_4 != 1 )
  {
    goto LABEL_x7E68;
  }

  v7 = s;
  if ( s->sweepgen != sweepgen - 1 )
  {
    while ( 1 )
    {
      v_4a = v7->sweepgen;
      runtime_printlock();
      tll.str = (uint8 *)"mspan.sweep: state=";
      tll.len = 19;
      runtime_printstring(tll);
      runtime_printuint(v98);
      tlm.str = (uint8 *)" sweepgen=";
      tlm.len = 10;
      runtime_printstring(tlm);
      runtime_printuint(v_4a);
      tln.str = (uint8 *)" mheap.sweepgen=";
      tln.len = 16;
      runtime_printstring(tln);
      runtime_printuint(sweepgen);
      runtime_printnl();
      runtime_printunlock();
      tlo.str = (uint8 *)"mspan.sweep: bad span state";
      tlo.len = 27;
      runtime_throw(tlo);

LABEL_x7E68:
      v7 = s;
    }
  }

  v99 = sweepgen - 1;
  if ( runtime_trace.enabled )
  {
    v8 = runtime_traceAcquireEnabled();
    v7 = s;
  }
  else
  {
    v8 = 0;
  }

  if ( v8.gen )
  {
    runtime_traceLocker_GCSweepSpan(v8, v7->npages << 13);
    runtime_traceRelease(v8);
    v7 = s;
  }

  npages = v7->npages;
  p_specials = &v7->specials;
  internal_runtime_atomic_Xadd64();
  v10 = s;
  specials = s->specials;
  v97 = specials;
  spc = s->spanclass;
  elemsize = s->elemsize;
  size = elemsize;
  siter = (runtime_special *)p_specials;
  siter_4 = specials;
  while ( 1 )
  {
    v13 = siter_4;
    if ( !siter_4 )
    {
      break;
    }

    if ( !elemsize )
    {
      runtime_panicdivide();
    }

    v14 = specials;
    offset = siter_4->offset;
    v16 = v10;
    v17 = elemsize;
    runtime_udiv();
    gcmarkBits = v16->gcmarkBits;
    x = (char)gcmarkBits->x;
    v21 = (char *)&gcmarkBits[v18 >> 3];
    v22 = (void *)(v16->startAddr + v17 * v18);
    if ( ((unsigned __int8)*v21 & (unsigned __int8)(1 << (v18 & 7))) != 0 )
    {
      if ( siter_4->kind == 4 )
      {
        siter_4 = siter_4->next;
        siter->next = siter_4;
        BYTE1(v13[1].next) = 1;
        runtime_freeSpecial(v13, v22, v17);
        v17 = size;
        v14 = v97;
        v16 = s;
      }
      else
      {
        siter = siter_4;
        siter_4 = siter_4->next;
      }
    }
    else
    {
      v23 = v17 + v17 * v18;
      while ( 1 )
      {
        if ( !v13 )
        {
          v24 = 0;
          goto LABEL_x7298;
        }

        if ( v13->offset >= v23 )
        {
          v24 = 0;
          goto LABEL_x7298;
        }

        if ( v13->kind == 1 )
        {
          break;
        }

        v13 = v13->next;
      }

      *v21 |= 1 << (v18 & 7);
      v24 = 1;

LABEL_x7298:
      endOffset = v23;
      if ( v24 )
      {
        while ( 1 )
        {
          v57 = siter_4;
          if ( !siter_4 )
          {
            break;
          }

          v58 = siter_4->offset;
          if ( v58 >= v23 )
          {
            break;
          }

          kind = siter_4->kind;
          v60 = (void *)(v16->startAddr + v58);
          if ( kind == 1 || kind == 2 )
          {
            siter_4 = siter_4->next;
            siter->next = siter_4;
            runtime_freeSpecial(v57, v60, v17);
            v23 = endOffset;
            v17 = size;
            v14 = v97;
            v16 = s;
          }
          else
          {
            siter = siter_4;
            siter_4 = siter_4->next;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v55 = siter_4;
          if ( !siter_4 )
          {
            break;
          }

          v56 = siter_4->offset;
          if ( v56 >= v23 )
          {
            break;
          }

          v54 = (void *)(v16->startAddr + v56);
          siter_4 = siter_4->next;
          siter->next = siter_4;
          runtime_freeSpecial(v55, v54, v17);
          v23 = endOffset;
          v17 = size;
          v14 = v97;
          v16 = s;
        }
      }
    }

    v10 = v16;
    specials = v14;
    elemsize = v17;
  }

  if ( specials )
  {
    if ( !v10->specials )
    {
      runtime_spanHasNoSpecials(v10);
      v10 = s;
      elemsize = size;
    }
  }

  if ( runtime_trace.enabledWithAllocFree || runtime_debug.clobberfree )
  {
    v25 = v10->gcmarkBits->x;
    v103 = v10->gcmarkBits;
    v104 = 1;
    v105 = 0;
    v26 = v10->allocBits->x;
    abits = v10->allocBits;
    abits_4 = 1;
    abits_8 = 0;
    for ( i = 0; i < v10->nelems; ++i )
    {
      if ( (v103->x & v104) == 0 && (v10->freeindex > abits_8 || (abits->x & abits_4) != 0) )
      {
        v50 = v10->startAddr + v10->elemsize * i;
        if ( runtime_trace.enabledWithAllocFree )
        {
          v87 = v10->startAddr + v10->elemsize * i;
          if ( runtime_trace.enabled )
          {
            tlk = runtime_traceAcquireEnabled();
            elemsize = size;
            gen = tlk.gen;
            mp = tlk.mp;
            v10 = s;
          }
          else
          {
            gen = 0;
            mp = nullptr;
          }

          if ( gen )
          {
            runtime_traceLocker_HeapObjectFree((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp), v50);
            runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
            v10 = s;
            elemsize = size;
          }
        }

        if ( runtime_debug.clobberfree )
        {
          for ( j = 0; j < elemsize; j += 4 )
          {
            *(_DWORD *)(v50 + j) = -559038737;
          }
        }
      }

      if ( v104 == 128 )
      {
        ++v103;
        v104 = 1;
      }
      else
      {
        v104 *= 2;
      }

      ++v105;
      if ( abits_4 == 128 )
      {
        ++abits;
        abits_4 = 1;
      }
      else
      {
        abits_4 *= 2;
      }

      ++abits_8;
    }
  }

  freeindex = v10->freeindex;
  if ( v10->nelems <= freeindex )
  {
    goto LABEL_x73A4;
  }

  v29 = v10->gcmarkBits;
  v30 = v29->x;
  allocBits = v10->allocBits;
  v32 = (char)allocBits->x;
  if ( (unsigned __int8)(v29[freeindex >> 3].x & ~allocBits[freeindex >> 3].x) >> (freeindex & 7) )
  {
    obj = v10->freeindex;
    runtime__ptr_mspan_reportZombies(v10);
  }

  for ( k = (freeindex >> 3) + 1; k < ((unsigned int)v10->nelems + 7) >> 3; ++k )
  {
    v46 = v10->gcmarkBits;
    v47 = v46->x;
    v48 = v10->allocBits;
    v49 = (char)v48->x;
    if ( (v46[k].x & (unsigned __int8)~v48[k].x) != 0 )
    {
      runtime__ptr_mspan_reportZombies(v10);
    }

LABEL_x7A94:
    ;
  }

LABEL_x73A4:
  tl_4a = runtime__ptr_mspan_countAlloc(v10);
  v_4 = tl_4a;
  allocCount = s->allocCount;
  v35 = allocCount - tl_4a;
  if ( allocCount < tl_4a )
  {
    v99 = s->allocCount;
    va = v35;
    nelems = s->nelems;
    runtime_printlock();
    tlf.str = (uint8 *)"runtime: nelems=";
    tlf.len = 16;
    runtime_printstring(tlf);
    runtime_printuint(nelems);
    tlg.str = (uint8 *)" nalloc=";
    tlg.len = 8;
    runtime_printstring(tlg);
    runtime_printuint(v_4);
    tlh.str = (uint8 *)" previous allocCount=";
    tlh.len = 21;
    runtime_printstring(tlh);
    runtime_printuint(allocCount);
    tli.str = (uint8 *)" nfreed=";
    tli.len = 8;
    runtime_printstring(tli);
    runtime_printuint(va);
    runtime_printnl();
    runtime_printunlock();
    tlj.str = (uint8 *)"sweep increased allocation count";
    tlj.len = 32;
    runtime_throw(tlj);
    goto LABEL_x7A94;
  }

  nfreed = allocCount - tl_4a;
  s->allocCount = tl_4a;
  s->freeindex = 0;
  s->freeIndexForScan = 0;
  if ( runtime_trace.enabled )
  {
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v2 + 24) + 116) + 2364) += v35 * s->elemsize;
  }

  s->allocBits = s->gcmarkBits;
  tl_4c = runtime_newMarkBits(s->nelems);
  v36 = s;
  s->gcmarkBits = tl_4c;
  if ( s->pinnerBits )
  {
    runtime__ptr_mspan_refreshPinnerBits(s);
    v36 = s;
  }

  runtime__ptr_mspan_refillAllocCache(v36, 0);
  internal_runtime_atomic_Load8();
  v = tl_4d;
  if ( tl_4d != 1 )
  {
    goto LABEL_x79B8;
  }

  v37 = s;
  v38 = s->sweepgen;
  if ( v38 != v99 )
  {
    goto LABEL_x7918;
  }

  if ( v38 == sweepgen + 1 || v38 == sweepgen + 3 )
  {
    goto LABEL_x7904;
  }

  internal_runtime_atomic_Store();
  v39 = s;
  if ( s->isUserArenaChunk )
  {
    if ( !preserve )
    {
      if ( v_4 )
      {
        if ( spc >= 136u )
        {
          runtime_panicIndex();
        }

        runtime__ptr_spanSet_push(&runtime_mheap_.central[spc].mcentral.full[(sweepgen & 2) != 0], s);
        return 0;
      }
      else
      {
        tl_4e = -s->npages;
        internal_runtime_atomic_Xadduintptr();
        internal_runtime_atomic_Store8();
        runtime_systemstack();
        return 0;
      }
    }

    tl.str = (uint8 *)"sweep: tried to preserve a user arena span";
    tl.len = 42;
    runtime_throw(tl);

LABEL_x7904:
    tla.str = (uint8 *)"swept cached span";
    tla.len = 17;
    runtime_throw(tla);
    while ( 1 )
    {
LABEL_x7918:
      v100 = v37->sweepgen;
      runtime_printlock();
      tlb.str = (uint8 *)"mspan.sweep: state=";
      tlb.len = 19;
      runtime_printstring(tlb);
      runtime_printuint(v);
      tlc.str = (uint8 *)" sweepgen=";
      tlc.len = 10;
      runtime_printstring(tlc);
      runtime_printuint(v100);
      tld.str = (uint8 *)" mheap.sweepgen=";
      tld.len = 16;
      runtime_printstring(tld);
      runtime_printuint(sweepgen);
      runtime_printnl();
      runtime_printunlock();
      tle.str = (uint8 *)"mspan.sweep: bad span state after sweep";
      tle.len = 39;
      runtime_throw(tle);

LABEL_x79B8:
      v37 = s;
    }
  }

  v40 = spc;
  if ( spc >> 1 )
  {
    if ( nfreed )
    {
      s->needzero = 1;
      tl_4b = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats);
      if ( (unsigned int)(spc >> 1) >= 68 )
      {
        runtime_panicIndex();
      }

      committed_low = SLOBYTE(tl_4b->committed);
      internal_runtime_atomic_Xadd64();
      runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
      v43 = s->elemsize * (unsigned __int64)nfreed;
      internal_runtime_atomic_Xadd64();
      v41 = !preserve;
      v39 = s;
      v40 = spc;
    }
    else
    {
      v41 = !preserve;
    }

    if ( v41 )
    {
      if ( !v_4 )
      {
        runtime_systemstack();
        return 1;
      }

      if ( v39->nelems == v_4 )
      {
        if ( v40 >= 136 )
        {
          runtime_panicIndex();
        }

        runtime__ptr_spanSet_push(&runtime_mheap_.central[v40].mcentral.full[(sweepgen & 2) != 0], v39);
      }
      else
      {
        if ( v40 >= 136 )
        {
          runtime_panicIndex();
        }

        runtime__ptr_spanSet_push(&runtime_mheap_.central[v40].mcentral.partial[(sweepgen & 2) != 0], v39);
      }
    }

    return 0;
  }

  if ( preserve )
  {
    return 0;
  }

  if ( !nfreed )
  {
    if ( spc >= 136u )
    {
      runtime_panicIndex();
    }

    runtime__ptr_spanSet_push(&runtime_mheap_.central[spc].mcentral.full[(sweepgen & 2) != 0], s);
    return 0;
  }

  committed = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats)->committed;
  internal_runtime_atomic_Xadd64();
  internal_runtime_atomic_Xadd64();
  runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
  internal_runtime_atomic_Xadd64();
  if ( runtime_debug.efence <= 0 )
  {
    runtime_systemstack();
  }
  else
  {
    s->limit = 0;
    runtime_sysFault((void *)s->startAddr, size);
  }

  largeType = s->largeType;
  if ( largeType )
  {
    if ( (largeType->TFlag & 0x10) != 0 )
    {
      runtime_systemstack();
      s->largeType = nullptr;
    }
  }

  return 1;
}
