// runtime.(*consistentHeapStats).acquire
runtime_heapStatsDelta *__gostk runtime__ptr_consistentHeapStats_acquire(runtime_consistentHeapStats *m)
{
  int v1; // r10
  internal_runtime_atomic_Uint32_0 *v2; // r0
  char committed; // t1
  char v4; // t1
  string l; // [sp+4h] [bp-10h]
  string la; // [sp+4h] [bp-10h]
  unsigned __int32 delta; // [sp+8h] [bp-Ch]
  uint32 v8; // [sp+Ch] [bp-8h]

  v2 = *(internal_runtime_atomic_Uint32_0 **)(*(_DWORD *)(v1 + 24) + 116);
  if ( v2 )
  {
    v8 = internal_runtime_atomic__ptr_Uint32_Add(v2 + 1125, 1);
    if ( (v8 & 1) == 0 )
    {
      runtime_printlock();
      l.str = (uint8 *)"runtime: seq=";
      l.len = 13;
      runtime_printstring(l);
      runtime_printuint(v8);
      runtime_printnl();
      runtime_printunlock();
      la.str = (uint8 *)"bad sequence number";
      la.len = 19;
      runtime_throw(la);
      while ( 1 )
      {
        ;
      }
    }
  }
  else
  {
    committed = m->stats[0].committed;
    runtime_lock2(&m->noPLock);
  }

  v4 = m->stats[0].committed;
  internal_runtime_atomic_Load();
  if ( delta % 3 >= 3 )
  {
    runtime_panicIndexU();
  }

  return &m->stats[delta % 3];
}
