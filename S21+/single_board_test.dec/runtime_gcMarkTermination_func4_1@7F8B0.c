// runtime.gcMarkTermination.func4.1
void __gostk runtime_gcMarkTermination_func4_1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int id_low; // r11
  runtime_p_0 *pp; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  pp = *(runtime_p_0 **)(v0 + 4);
  runtime_lock2(&runtime_mheap_.lock);
  id_low = SLOBYTE(pp->id);
  runtime__ptr_pageCache_flush(&pp->pcache, &runtime_mheap_.pages);
  runtime_unlock2(&runtime_mheap_.lock);
}
