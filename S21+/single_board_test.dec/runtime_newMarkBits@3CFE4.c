// runtime.newMarkBits
runtime_gcBits *__gostk runtime_newMarkBits(uintptr nelems)
{
  int v1; // r10
  int v2; // r1
  string b; // [sp+4h] [bp-20h]
  runtime_gcBitsArena *bytes; // [sp+8h] [bp-1Ch]
  runtime_gcBits *v5; // [sp+Ch] [bp-18h]
  runtime_gcBits *v6; // [sp+Ch] [bp-18h]
  runtime_gcBits *v7; // [sp+Ch] [bp-18h]
  runtime_gcBits *v8; // [sp+Ch] [bp-18h]
  runtime_gcBitsArena *fresh; // [sp+1Ch] [bp-8h]
  uintptr bytesNeeded; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  bytesNeeded = 8 * ((nelems + 63) >> 6);
  internal_runtime_atomic_Loadp();
  v5 = runtime__ptr_gcBitsArena_tryAlloc(bytes, bytesNeeded);
  if ( v5 )
  {
    return v5;
  }

  runtime_lock2(&runtime_gcBitsArenas.lock);
  v6 = runtime__ptr_gcBitsArena_tryAlloc(runtime_gcBitsArenas.next, bytesNeeded);
  if ( v6 )
  {
    runtime_unlock2(&runtime_gcBitsArenas.lock);
    return v6;
  }
  else
  {
    fresh = runtime_newArenaMayUnlock();
    v7 = runtime__ptr_gcBitsArena_tryAlloc(runtime_gcBitsArenas.next, bytesNeeded);
    if ( v7 )
    {
      fresh->next = runtime_gcBitsArenas.free;
      runtime_gcBitsArenas.free = fresh;
      runtime_unlock2(&runtime_gcBitsArenas.lock);
      return v7;
    }
    else
    {
      v8 = runtime__ptr_gcBitsArena_tryAlloc(fresh, bytesNeeded);
      if ( !v8 )
      {
        b.str = (uint8 *)"markBits overflow";
        b.len = 17;
        runtime_throw(b);
      }

      fresh->next = runtime_gcBitsArenas.next;
      internal_runtime_atomic_StorepNoWB();
      runtime_unlock2(&runtime_gcBitsArenas.lock);
      return v8;
    }
  }
}
