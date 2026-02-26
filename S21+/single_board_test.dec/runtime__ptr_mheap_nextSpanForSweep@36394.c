// runtime.(*mheap).nextSpanForSweep
runtime_mspan_0 *__gostk runtime__ptr_mheap_nextSpanForSweep(runtime_mheap *h)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r0
  runtime_mheap *v4; // r1
  char v5; // r2
  unsigned int v6; // r3
  int v7; // r3
  runtime_mspan_0 *v8; // r0
  unsigned int sNew; // [sp+8h] [bp-10h]
  uint32 sg; // [sp+Ch] [bp-Ch]
  unsigned int sc; // [sp+10h] [bp-8h]
  runtime_mspan_0 *s; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  sg = h->sweepgen;
  internal_runtime_atomic_Load();
  v3 = sNew;
  v4 = h;
  v5 = sg;
  while ( v3 < 272 )
  {
    v6 = (unsigned __int8)(v3 >> 1);
    if ( v6 >= 136 )
    {
      runtime_panicIndex();
    }

    sc = v3;
    v7 = (int)&v4->central[v6];
    if ( (v3 & 1) != 0 )
    {
      v8 = runtime__ptr_spanSet_pop((runtime_spanSet *)(v7 + 8 + 24 * ((v5 & 2) == 0)));
    }
    else
    {
      v8 = runtime__ptr_spanSet_pop((runtime_spanSet *)(v7 + 56 + 24 * ((v5 & 2) == 0)));
    }

    if ( v8 )
    {
      s = v8;
      runtime__ptr_sweepClass_update(&runtime_sweep.centralIndex, sc);
      return s;
    }

    v3 = sc + 1;
    v4 = h;
    v5 = sg;
  }

  runtime__ptr_sweepClass_update(&runtime_sweep.centralIndex, 4294967295u);
  return nullptr;
}
