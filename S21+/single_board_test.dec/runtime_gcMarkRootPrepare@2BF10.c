// runtime.gcMarkRootPrepare
void __gostk runtime_gcMarkRootPrepare()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r1
  int v4; // r0
  int i; // r2
  _DWORD *v6; // r3
  unsigned int v7; // r4
  unsigned int v8; // r3
  int len; // r0
  unsigned int *array; // r1
  int v11; // r0
  runtime_g_0 **v12; // r1
  int v13; // r0
  int *v14; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_work.nDataRoots = 0;
  runtime_work.nBSSRoots = 0;
  internal_runtime_atomic_Loadp();
  if ( v14 )
  {
    v3 = *v14;
    v4 = v14[1];
  }
  else
  {
    v4 = 0;
    v3 = 0;
  }

  for ( i = 0; v4 > i; ++i )
  {
    v6 = *(_DWORD **)(v3 + 4 * i);
    v7 = v6[27] - v6[26] + 262143;
    if ( runtime_work.nDataRoots < (int)(v7 >> 18) )
    {
      runtime_work.nDataRoots = v7 >> 18;
    }

    v8 = v6[29] - v6[28] + 262143;
    if ( runtime_work.nBSSRoots < (int)(v8 >> 18) )
    {
      runtime_work.nBSSRoots = v8 >> 18;
    }
  }

  len = runtime_mheap_.allArenas.len;
  array = runtime_mheap_.allArenas.array;
  runtime_mheap_.markArenas.len = runtime_mheap_.allArenas.len;
  runtime_mheap_.markArenas.cap = runtime_mheap_.allArenas.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = array;
    v0[1] = runtime_mheap_.markArenas.array;
  }

  runtime_mheap_.markArenas.array = array;
  runtime_work.nSpanRoots = len;
  v11 = runtime_allgs.len;
  v12 = runtime_allgs.array;
  runtime_work.stackRoots.len = runtime_allgs.len;
  runtime_work.stackRoots.cap = runtime_allgs.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v12;
    v0[1] = runtime_work.stackRoots.array;
  }

  runtime_work.stackRoots.array = v12;
  runtime_work.nStackRoots = v11;
  runtime_work.markrootNext = 0;
  runtime_work.markrootJobs = v11 + runtime_work.nSpanRoots + runtime_work.nBSSRoots + runtime_work.nDataRoots + 2;
  runtime_work.baseData = 2;
  runtime_work.baseBSS = runtime_work.nDataRoots + 2;
  runtime_work.baseSpans = runtime_work.nDataRoots + runtime_work.nBSSRoots + 2;
  v13 = runtime_work.nDataRoots + runtime_work.nBSSRoots + runtime_work.nSpanRoots;
  runtime_work.baseStacks = v13 + 2;
  runtime_work.baseEnd = runtime_work.nStackRoots + v13 + 2;
}
