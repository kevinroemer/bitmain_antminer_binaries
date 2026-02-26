// runtime.semrelease1
void __gostk runtime_semrelease1(uint32 *addr, bool handoff, int skipframes)
{
  int v3; // r10
  int v4; // r1
  uint32 *v5; // r1
  runtime_sudog_0 *found; // r0
  unsigned int acquiretime; // r1
  unsigned int acquiretime_high; // r2
  int64 v9; // kr08_8
  string l; // [sp+4h] [bp-38h]
  int32 delta; // [sp+8h] [bp-34h]
  retval_6387C skip; // [sp+Ch] [bp-30h]
  char v13; // [sp+10h] [bp-2Ch]
  runtime_sudog_0 *s; // [sp+30h] [bp-Ch]
  _runtime_root_runtime_semaRoot_runtime_pad__20_uint8_ *v15; // [sp+38h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = addr;
  v15 = &runtime_semtable[((unsigned int)addr >> 3)
                        - 251 * ((unsigned int)((2190262207u * (unsigned __int64)((unsigned int)addr >> 3)) >> 32) >> 7)];
  while ( 1 )
  {
    delta = *v5;
    internal_runtime_atomic_Cas();
    if ( v13 )
    {
      break;
    }

    v5 = addr;
  }

  internal_runtime_atomic_Load();
  if ( delta )
  {
    runtime_lock2(&v15->root.lock);
    internal_runtime_atomic_Load();
    skip = runtime__ptr_semaRoot_dequeue(&v15->root, addr);
    s = skip.found;
    if ( skip.found )
    {
      internal_runtime_atomic__ptr_Uint32_Add(&v15->root.nwait, -1);
    }

    runtime_unlock2(&v15->root.lock);
    found = skip.found;
    if ( skip.found )
    {
      acquiretime = skip.found->acquiretime;
      acquiretime_high = HIDWORD(skip.found->acquiretime);
      if ( acquiretime_high != 0 || acquiretime != 0 )
      {
        v9 = *(_QWORD *)(&skip.found + 1) - __PAIR64__(acquiretime_high, acquiretime);
        if ( skip.found->waiters )
        {
          v9 += (*(_QWORD *)(&skip.found + 1) - *(int64 *)((char *)&skip.now + 4) + v9) / 2 * skip.found->waiters;
        }

        sync_event(v9, skipframes + 3);
        found = s;
      }

      if ( found->ticket )
      {
        l.str = (uint8 *)"corrupted semaphore ticket";
        l.len = 26;
        runtime_throw(l);
      }

      if ( handoff )
      {
        if ( runtime_cansemacquire(addr) )
        {
          s->ticket = 1;
        }

        found = s;
      }

      runtime_readyWithTime(found, skipframes + 5);
      if ( s->ticket == 1 && !*(_DWORD *)(*(_DWORD *)(v3 + 24) + 152) )
      {
        runtime_mcall();
      }
    }
  }
}
