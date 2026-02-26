// runtime.nextMarkBitArenaEpoch
void __gostk runtime_nextMarkBitArenaEpoch()
{
  int v0; // r10
  int v1; // r1
  runtime_gcBitsArena *previous; // r0

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_gcBitsArenas.lock);
  previous = runtime_gcBitsArenas.previous;
  if ( runtime_gcBitsArenas.previous )
  {
    if ( runtime_gcBitsArenas.free )
    {
      while ( previous->next )
      {
        previous = previous->next;
      }

      previous->next = runtime_gcBitsArenas.free;
      runtime_gcBitsArenas.free = runtime_gcBitsArenas.previous;
    }
    else
    {
      runtime_gcBitsArenas.free = runtime_gcBitsArenas.previous;
    }
  }

  runtime_gcBitsArenas.previous = runtime_gcBitsArenas.current;
  runtime_gcBitsArenas.current = runtime_gcBitsArenas.next;
  internal_runtime_atomic_StorepNoWB();
  runtime_unlock2(&runtime_gcBitsArenas.lock);
}
