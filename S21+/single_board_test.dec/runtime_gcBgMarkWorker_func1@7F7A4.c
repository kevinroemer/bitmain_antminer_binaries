// runtime.gcBgMarkWorker.func1
bool __gostk runtime_gcBgMarkWorker_func1(runtime_g_0 *g, void *nodep)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  int v5; // r2

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *((_DWORD *)nodep + 4);
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 + 152);
    *(_DWORD *)(v4 + 152) = v5 - 1;
    if ( v5 == 1 )
    {
      if ( *(_BYTE *)(v2 + 105) )
      {
        *(_DWORD *)(v2 + 8) = -1314;
      }
    }
  }

  runtime__ptr_lfstack_push(&runtime_gcBgMarkWorkerPool, (runtime_lfnode *)nodep);
  return 1;
}
