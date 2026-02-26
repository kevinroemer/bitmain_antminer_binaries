// runtime.clearpools
void __gostk runtime_clearpools()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  unsafe_Pointer *array; // r0
  signed __int32 len; // r1
  signed __int32 v5; // r2
  runtime_sudog_0 *i; // r0
  runtime_sudog_0 *next; // r2
  runtime_sudog_0 *v8; // r1
  int v9; // r1
  int v10; // r0
  runtime__defer_0 *j; // r0
  runtime__defer_0 *link; // r2
  runtime__defer_0 *v13; // r1
  int v14; // r1
  int v15; // r0
  signed __int32 elem; // [sp+10h] [bp-Ch] BYREF
  signed __int32 v17; // [sp+14h] [bp-8h]
  unsafe_Pointer *v18; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_poolcleanup )
  {
    (*runtime_poolcleanup)();
  }

  array = runtime_boringCaches.array;
  v18 = runtime_boringCaches.array;
  len = runtime_boringCaches.len;
  v17 = runtime_boringCaches.len;
  v5 = 0;
  while ( v5 < len )
  {
    elem = v5;
    runtime_atomicstorep(array[v5], nullptr);
    v5 = elem + 1;
    array = v18;
    len = v17;
  }

  if ( runtime_uniqueMapCleanup )
  {
    runtime_selectnbsend((runtime_hchan_0 *)runtime_uniqueMapCleanup, &elem);
  }

  runtime_lock2(&runtime_sched.sudoglock);
  for ( i = runtime_sched.sudogcache; i; i = next )
  {
    next = i->next;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v8 = i->next;
      runtime_gcWriteBarrier1();
      *v0 = v9;
    }

    i->next = nullptr;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = v10;
  }

  runtime_sched.sudogcache = nullptr;
  runtime_unlock2(&runtime_sched.sudoglock);
  runtime_lock2(&runtime_sched.deferlock);
  for ( j = runtime_sched.deferpool; j; j = link )
  {
    link = j->link;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v13 = j->link;
      runtime_gcWriteBarrier1();
      *v0 = v14;
    }

    j->link = nullptr;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = v15;
  }

  runtime_sched.deferpool = nullptr;
  runtime_unlock2(&runtime_sched.deferlock);
}
