// runtime.(*mheap).sysAlloc
retval_1B484 __gostk runtime__ptr_mheap_sysAlloc(runtime_mheap *h, uintptr n, runtime_arenaHint **hintList, bool a4)
{
  unsigned int r0; // r8
  int v5; // r10
  int v6; // r1
  runtime_mheap *v7; // r2
  int key_low; // r11
  uintptr r1; // r4
  runtime_arenaHint **v10; // r5
  unsigned int v11; // r0
  uintptr v12; // r1
  runtime_arenaHint **v13; // r2
  unsigned int v14; // r3
  char *v15; // r2
  int v16; // r11
  runtime_mheap *v17; // r4
  int cap; // r5
  uintptr v19; // r1
  int len; // r4
  unsigned int *array; // r6
  int v22; // r4
  unsigned int v23; // r5
  unsigned int v24; // r1
  runtime_arenaHint *v25; // r3
  char *addr; // r7
  char *v27; // r6
  char *v28; // r0
  uintptr v29; // r0
  int v30; // r0
  const char *v31; // r1
  runtime_linearAlloc *l; // [sp+4h] [bp-4Ch]
  string la; // [sp+4h] [bp-4Ch]
  string lb; // [sp+4h] [bp-4Ch]
  string lc; // [sp+4h] [bp-4Ch]
  string ld; // [sp+4h] [bp-4Ch]
  string le; // [sp+4h] [bp-4Ch]
  string lf; // [sp+4h] [bp-4Ch]
  string lg; // [sp+4h] [bp-4Ch]
  string lh; // [sp+4h] [bp-4Ch]
  char *v41; // [sp+8h] [bp-48h]
  runtime_arenaHint *v42; // [sp+8h] [bp-48h]
  runtime_arenaHint *v43; // [sp+8h] [bp-48h]
  char *align; // [sp+Ch] [bp-44h]
  unsigned __int64 *sysStat; // [sp+10h] [bp-40h]
  retval_1BB0C sysStata; // [sp+10h] [bp-40h]
  uintptr size; // [sp+1Ch] [bp-34h]
  unsigned int ri; // [sp+2Ch] [bp-24h]
  int v49; // [sp+30h] [bp-20h]
  runtime_arenaHint *v50; // [sp+34h] [bp-1Ch]
  uintptr v51; // [sp+38h] [bp-18h]
  char *v52; // [sp+38h] [bp-18h]
  const char *s; // [sp+40h] [bp-10h]
  char *v54; // [sp+48h] [bp-8h]
  runtime_arenaHint **v55; // [sp+4Ch] [bp-4h]
  unsigned int v56; // [sp+4Ch] [bp-4h]
  retval_1B484 v; // [sp+64h] [bp+14h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = h;
  key_low = SLOBYTE(h->lock.key);
  r1 = (n + 4194303) & 0xFFC00000;
  v10 = hintList;
  if ( hintList != &h->arenaHints )
  {
    v11 = 0;
    goto LABEL_xB818;
  }

  v11 = (unsigned int)runtime__ptr_linearAlloc_alloc(
                        &h->arena,
                        (n + 4194303) & 0xFFC00000,
                        4194304u,
                        &runtime_gcController.heapReleased);
  if ( v11 )
  {
    v12 = (n + 4194303) & 0xFFC00000;
    goto LABEL_xB50C;
  }

  v7 = h;
  r1 = (n + 4194303) & 0xFFC00000;
  v10 = hintList;
  while ( 1 )
  {
LABEL_xB818:
    v25 = *v10;
    if ( !*v10 )
    {
      r0 = v11;
      v29 = r1;
      r1 = 0;
      goto LABEL_xB8E8;
    }

    addr = (char *)v25->addr;
    if ( v25->down )
    {
      addr -= r1;
    }

    v50 = *v10;
    v27 = &addr[r1];
    if ( addr <= &addr[r1] )
    {
      v52 = &addr[r1];
      align = (char *)runtime_sysReserve(addr, r1);
      v25 = v50;
      r1 = (n + 4194303) & 0xFFC00000;
      v10 = hintList;
      v27 = v52;
      v28 = align;
      v7 = h;
    }
    else
    {
      v28 = nullptr;
    }

    r0 = (unsigned int)v28;
    if ( v28 == addr )
    {
      break;
    }

    if ( v28 )
    {
      v56 = (unsigned int)v28;
      runtime_munmap();
      v7 = h;
      v25 = v50;
      r1 = (n + 4194303) & 0xFFC00000;
      v10 = hintList;
      r0 = v56;
    }

LABEL_xB7D8:
    *v10 = v25->next;
    v7->arenaHintAlloc.inuse -= v7->arenaHintAlloc.size;
    v25->addr = (uintptr)v7->arenaHintAlloc.list;
    v7->arenaHintAlloc.list = (runtime_mlink *)v25;
    v11 = r0;
  }

  if ( !v25->down )
  {
    addr = v27;
  }

  v25->addr = (uintptr)addr;
  v29 = r1;

LABEL_xB8E8:
  if ( !r1 )
  {
    sysStata = runtime_sysReserveAligned(nullptr, v29, (uintptr)&byte_400000);
    if ( !sysStata._r0 )
    {
      v.v = nullptr;
      v.size = 0;
      return v;
    }

    v42 = (runtime_arenaHint *)runtime__ptr_fixalloc_alloc(&h->arenaHintAlloc);
    v42->addr = (uintptr)sysStata._r0;
    v42->down = 1;
    v42->next = runtime_mheap_.arenaHints;
    runtime_mheap_.arenaHints = v42;
    v43 = (runtime_arenaHint *)runtime__ptr_fixalloc_alloc(&h->arenaHintAlloc);
    r0 = (unsigned int)sysStata._r0;
    r1 = sysStata._r1;
    v43->addr = (uintptr)sysStata._r0 + sysStata._r1;
    v43->next = runtime_mheap_.arenaHints;
    runtime_mheap_.arenaHints = v43;
  }

  if ( r0 <= r1 + r0 )
  {
    v30 = 0;
    v31 = nullptr;
  }
  else
  {
    v30 = 28;
    v31 = "region exceeds uintptr range";
  }

  if ( v30 )
  {
LABEL_xBA08:
    v49 = v30;
    s = v31;
    runtime_printlock();
    lf.str = (uint8 *)"runtime: memory allocated by OS [";
    lf.len = 33;
    runtime_printstring(lf);
    runtime_printhex(r0);
    runtime_printstring((string)(*(unsigned int *)asc_1BB00 | 0x200000000LL));
    runtime_printhex(r1 + r0);
    lg.str = (uint8 *)") not in usable address space: ";
    lg.len = 31;
    runtime_printstring(lg);
    runtime_printstring((string)__PAIR64__(v49, (unsigned int)s));
    runtime_printnl();
    runtime_printunlock();
    lh.str = (uint8 *)"memory reservation exceeds address space limit";
    lh.len = 46;
    runtime_throw(lh);
  }

  if ( (r0 & (unsigned int)&byte_3FFFFF) != 0 )
  {
    le.str = (uint8 *)"misrounded allocation in sysAlloc";
    le.len = 33;
    runtime_throw(le);
    goto LABEL_xBA08;
  }

  v11 = r0;
  v12 = r1;

LABEL_xB50C:
  v55 = (runtime_arenaHint **)v11;
  v51 = v12;
  v13 = (runtime_arenaHint **)v11;
  v14 = v11 >> 22;
  for ( r1 = (uintptr)h; ; r1 = (uintptr)h )
  {
    v10 = v13;
    if ( v14 > ((unsigned int)v13 + v12 - 1) >> 22 )
    {
      break;
    }

    ri = v14;
    v15 = *(char **)(r1 + 276);
    if ( !v15 )
    {
      v41 = (char *)runtime_sysAllocOS(4096u);
      if ( !v41 )
      {
        ld.str = (uint8 *)"out of memory allocating heap arena map";
        ld.len = 39;
        runtime_throw(ld);
        goto LABEL_xB7D8;
      }

      v54 = v41;
      if ( h->arenasHugePages )
      {
        runtime_sysHugePageOS(v41, 4096u);
      }
      else
      {
        runtime_sysNoHugePageOS(v41, 4096u);
      }

      internal_runtime_atomic_StorepNoWB();
      v14 = ri;
      r1 = (uintptr)h;
      v15 = v54;
    }

    if ( v14 >= 1024 )
    {
      goto LABEL_xB7B8;
    }

    v16 = *v15;
    if ( *(_DWORD *)&v15[4 * v14] )
    {
      goto LABEL_xB7A4;
    }

    if ( !runtime__ptr_linearAlloc_alloc((runtime_linearAlloc *)(r1 + 284), 2248u, 4u, &runtime_memstats.gcMiscSys)
      && !runtime_persistentalloc(2248u, 4u, &runtime_memstats.gcMiscSys) )
    {
      goto LABEL_xB790;
    }

    if ( a4 )
    {
      v17 = h;
      cap = h->allArenas.cap;
      if ( h->allArenas.len == cap )
      {
        v19 = 8 * cap;
        if ( !(8 * cap) )
        {
          v19 = runtime_physPageSize;
        }

        size = v19;
        sysStat = (unsigned __int64 *)runtime_persistentalloc(v19, 4u, &runtime_memstats.gcMiscSys);
        if ( !sysStat )
        {
          la.str = (uint8 *)"out of memory allocating allArenas";
          la.len = 34;
          runtime_throw(la);

LABEL_xB790:
          lb.str = (uint8 *)"out of memory allocating heap arena metadata";
          lb.len = 44;
          runtime_throw(lb);

LABEL_xB7A4:
          lc.str = (uint8 *)"arena already initialized";
          lc.len = 25;
          runtime_throw(lc);

LABEL_xB7B8:
          runtime_panicIndexU();
        }

        len = h->allArenas.len;
        array = h->allArenas.array;
        h->allArenas.array = (unsigned int *)sysStat;
        h->allArenas.cap = size >> 2;
        if ( h->allArenas.len <= len )
        {
          v22 = h->allArenas.len;
        }

        if ( h->allArenas.array != array )
        {
          l = (runtime_linearAlloc *)h->allArenas.array;
          runtime_memmove();
        }

        v17 = h;
      }

      v23 = v17->allArenas.len;
      v24 = v23 + 1;
      if ( v17->allArenas.cap < v23 + 1 )
      {
        runtime_panicSliceAcap();
      }

      v17->allArenas.len = v24;
      if ( v23 >= v24 )
      {
        runtime_panicIndex();
      }

      v17->allArenas.array[v23] = ri;
    }

    internal_runtime_atomic_StorepNoWB();
    v14 = ri + 1;
    v12 = v51;
    v13 = v55;
  }

  v.v = v13;
  v.size = v12;
  return v;
}
