// runtime.(*sweepLocked).sweep.func2
void __gostk runtime__ptr_sweepLocked_sweep_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r0
  int v4; // r11
  runtime_heapArena *v5; // r1
  runtime_mspan_0 *v6; // r0

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(*(_DWORD *)(v0 + 4) + 92);
  v4 = *(char *)runtime_mheap_.arenas[0];
  v5 = (*runtime_mheap_.arenas[0])[v3 >> 22];
  if ( v5 )
  {
    v6 = v5->spans[(v3 >> 13) & 0x1FF];
  }
  else
  {
    v6 = nullptr;
  }

  runtime__ptr_mheap_freeManual(&runtime_mheap_, v6, 2u);
}
