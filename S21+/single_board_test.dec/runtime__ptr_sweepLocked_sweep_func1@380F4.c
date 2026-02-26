// runtime.(*sweepLocked).sweep.func1
void __gostk runtime__ptr_sweepLocked_sweep_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  string l; // [sp+4h] [bp-Ch]
  runtime_mspan_0 *s; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( *(_DWORD *)(*(_DWORD *)(v0 + 4) + 8) != 5342680 )
  {
    l.str = (uint8 *)"user arena span is on the wrong list";
    l.len = 36;
    runtime_throw(l);
  }

  s = *(runtime_mspan_0 **)(v0 + 4);
  runtime_lock2(&runtime_mheap_.lock);
  runtime__ptr_mSpanList_remove(&runtime_mheap_.userArena.quarantineList, s);
  runtime__ptr_mSpanList_insert(&runtime_mheap_.userArena.readyList, s);
  runtime_unlock2(&runtime_mheap_.lock);
}
