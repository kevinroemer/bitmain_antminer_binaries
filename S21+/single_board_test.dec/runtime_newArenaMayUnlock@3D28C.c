// runtime.newArenaMayUnlock
runtime_gcBitsArena *__gostk runtime_newArenaMayUnlock()
{
  int v0; // r10
  int v1; // r1
  runtime_gcBitsArena *v2; // r0
  string l; // [sp+4h] [bp-14h]
  runtime_gcBitsArena *v4; // [sp+Ch] [bp-Ch]
  runtime_gcBitsArena *free; // [sp+10h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_gcBitsArenas.free )
  {
    free = runtime_gcBitsArenas.free;
    runtime_gcBitsArenas.free = runtime_gcBitsArenas.free->next;
    runtime_memclrNoHeapPointers();
    v2 = free;
  }
  else
  {
    runtime_unlock2(&runtime_gcBitsArenas.lock);
    v4 = (runtime_gcBitsArena *)runtime_sysAlloc(65536u, &runtime_memstats.gcMiscSys);
    if ( !v4 )
    {
      l.str = (uint8 *)"runtime: cannot allocate memory";
      l.len = 31;
      runtime_throw(l);
    }

    runtime_lock2(&runtime_gcBitsArenas.lock);
    v2 = v4;
  }

  v2->next = nullptr;
  v2->free = 0;
  return v2;
}
