// runtime.(*mspan).setUserArenaChunkToFault.func1
void __gostk runtime__ptr_mspan_setUserArenaChunkToFault_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_mspan_0 *s; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  s = *(runtime_mspan_0 **)(v0 + 4);
  runtime_lock2(&runtime_mheap_.lock);
  runtime__ptr_mSpanList_insert(&runtime_mheap_.userArena.quarantineList, s);
  runtime_unlock2(&runtime_mheap_.lock);
}
