// runtime.mProf_Malloc
void __gostk runtime_mProf_Malloc(runtime_m_0 *mp, void *p, uintptr size)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 cap; // r2
  unsigned __int32 v6; // r2
  int allocs_low; // r11
  _slice_uintptr pcbufb; // [sp+8h] [bp-3Ch]
  unsigned int pcbuf; // [sp+8h] [bp-3Ch]
  runtime_memRecord *pcbufa; // [sp+8h] [bp-3Ch]
  _slice_uintptr pcbuf_4; // [sp+Ch] [bp-38h]
  unsigned int nstk; // [sp+20h] [bp-24h]
  uint32 index; // [sp+24h] [bp-20h]
  runtime_bucket *b; // [sp+28h] [bp-1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( mp->profStack.array )
  {
    cap = mp->profStack.cap;
    if ( runtime_debug.profstackdepth > cap )
    {
      runtime_panicSliceAcap();
    }

    pcbufb.array = mp->profStack.array;
    *(_QWORD *)&pcbufb.len = __PAIR64__(cap, runtime_debug.profstackdepth);
    nstk = runtime_callers(4, pcbufb);
    internal_runtime_atomic_Load();
    v6 = mp->profStack.cap;
    if ( v6 < nstk )
    {
      runtime_panicSliceAcap();
    }

    index = (pcbuf >> 1) - 3 * (((pcbuf >> 1) + 2) / 3) + 2;
    pcbuf_4.array = mp->profStack.array;
    *(_QWORD *)&pcbuf_4.len = __PAIR64__(v6, nstk);
    b = runtime_stkbucket(1, size, pcbuf_4, 1);
    pcbufa = runtime__ptr_bucket_mp(b);
    if ( index >= 3 )
    {
      runtime_panicIndexU();
    }

    allocs_low = SLOBYTE(pcbufa->active.allocs);
    runtime_lock2(&runtime_profMemFutureLock[index]);
    ++pcbufa->future[index].allocs;
    pcbufa->future[index].alloc_bytes += size;
    runtime_unlock2(&runtime_profMemFutureLock[index]);
    runtime_systemstack();
  }
}
