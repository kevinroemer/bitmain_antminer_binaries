// runtime.persistentalloc1
runtime_notInHeap *__gostk runtime_persistentalloc1(uintptr size, uintptr align, unsigned __int64 *sysStat)
{
  int v3; // r10
  int v4; // r1
  uintptr v5; // r0
  uintptr v6; // r1
  runtime_m_0 *v7; // r2
  char *v8; // r3
  int v9; // r11
  _runtime_mutex_runtime_persistentAlloc_ *p_persistentAlloc; // r3
  int v11; // r4
  _runtime_mutex_runtime_persistentAlloc_ *v12; // r1
  uintptr v13; // r1
  _ptr_runtime_notInHeap base; // r4
  int32 locks; // r5
  runtime_notInHeap *v16; // r1
  string la; // [sp+4h] [bp-28h]
  string l; // [sp+4h] [bp-28h]
  string lb; // [sp+4h] [bp-28h]
  string lc; // [sp+4h] [bp-28h]
  void *n_4; // [sp+Ch] [bp-20h]
  char v22; // [sp+10h] [bp-1Ch]
  uintptr align_0; // [sp+14h] [bp-18h]
  int v24; // [sp+18h] [bp-14h]
  runtime_m_0 *mp; // [sp+1Ch] [bp-10h]
  _runtime_mutex_runtime_persistentAlloc_ *persistent; // [sp+20h] [bp-Ch]
  runtime_notInHeap *p; // [sp+24h] [bp-8h]
  _DWORD *key; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 12);
  v5 = size;
  if ( !size )
  {
LABEL_x660:
    lc.str = (uint8 *)"persistentalloc: size == 0";
    lc.len = 26;
    runtime_throw(lc);
  }

  v6 = align;
  if ( align )
  {
    if ( ((align - 1) & align) != 0 )
    {
LABEL_x64C:
      lb.str = (uint8 *)"persistentalloc: align is not a power of 2";
      lb.len = 42;
      runtime_throw(lb);
      goto LABEL_x660;
    }

    if ( align > 8192 )
    {
      l.str = (uint8 *)"persistentalloc: align is too large";
      l.len = 35;
      runtime_throw(l);
      goto LABEL_x64C;
    }
  }
  else
  {
    v6 = 8;
  }

  if ( size >= 65536 )
  {
    return (runtime_notInHeap *)runtime_sysAlloc(size, sysStat);
  }

  align_0 = v6;
  ++*(_DWORD *)(*(_DWORD *)(v3 + 24) + 152);
  v7 = *(runtime_m_0 **)(v3 + 24);
  mp = v7;
  if ( v7 && (v8 = (char *)v7->p) != nullptr )
  {
    v9 = *v8;
    p_persistentAlloc = (_runtime_mutex_runtime_persistentAlloc_ *)(v8 + 2368);
  }
  else
  {
    runtime_lock2(&runtime_globalAlloc.mutex);
    v5 = size;
    v6 = align_0;
    v7 = mp;
    p_persistentAlloc = (_runtime_mutex_runtime_persistentAlloc_ *)&runtime_globalAlloc.persistentAlloc;
  }

  persistent = p_persistentAlloc;
  v24 = -v6;
  v11 = -v6 & ((uintptr)p_persistentAlloc->persistentAlloc.base + v6 - 1);
  p_persistentAlloc->persistentAlloc.base = (_ptr_runtime_notInHeap)v11;
  if ( v5 + v11 > 262144 || !p_persistentAlloc->mutex.key )
  {
    n_4 = runtime_sysAlloc(262144u, &runtime_memstats.other_sys);
    v12 = persistent;
    persistent->mutex.key = (uintptr)n_4;
    if ( !n_4 )
    {
      if ( persistent == (_runtime_mutex_runtime_persistentAlloc_ *)&runtime_globalAlloc.persistentAlloc )
      {
        goto LABEL_x628;
      }

      while ( 1 )
      {
        la.str = (uint8 *)"runtime: cannot allocate memory";
        la.len = 31;
        runtime_throw(la);

LABEL_x628:
        runtime_unlock2(&runtime_globalAlloc.mutex);
      }
    }

    while ( 1 )
    {
      *(_DWORD *)v12->mutex.key = runtime_persistentChunks;
      key = (_DWORD *)v12->mutex.key;
      internal_runtime_atomic_Casuintptr();
      if ( v22 )
      {
        break;
      }

      v12 = persistent;
    }

    persistent->persistentAlloc.base = (_ptr_runtime_notInHeap)((align_0 + 3) & v24);
    v5 = size;
    v7 = mp;
    p_persistentAlloc = persistent;
  }

  v13 = p_persistentAlloc->mutex.key;
  base = p_persistentAlloc->persistentAlloc.base;
  p_persistentAlloc->persistentAlloc.base = (_ptr_runtime_notInHeap)((char *)base + v5);
  locks = v7->locks;
  v16 = (_ptr_runtime_notInHeap)((char *)base + v13);
  v7->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v3 + 105) )
    {
      *(_DWORD *)(v3 + 8) = -1314;
    }
  }

  p = v16;
  if ( p_persistentAlloc == (_runtime_mutex_runtime_persistentAlloc_ *)&runtime_globalAlloc.persistentAlloc )
  {
    runtime_unlock2(&runtime_globalAlloc.mutex);
    v5 = size;
    v16 = p;
  }

  if ( sysStat != &runtime_memstats.other_sys )
  {
    runtime__ptr_sysMemStat_add(sysStat, v5);
    runtime__ptr_sysMemStat_add(&runtime_memstats.other_sys, -(__int64)size);
    return p;
  }

  return v16;
}
