// runtime.advanceEvacuationMark
void __gostk runtime_advanceEvacuationMark(runtime_hmap *h, internal_abi_MapType *t, uintptr newbit)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  runtime_hmap *v6; // r0
  uintptr nevacuate; // r1
  uintptr v8; // r1
  uintptr v9; // r2
  uintptr v10; // r1
  uintptr v11; // r3
  uintptr v12; // r4
  unsafe_Pointer oldbuckets; // r1
  int v14; // r1
  _ptr_runtime_mapextra extra; // r1
  _ptr__slice__ptr_runtime_bmap oldoverflow; // r2
  int v17; // r2

  v5 = *(_DWORD *)(v4 + 8);
  v6 = h;
  nevacuate = h->nevacuate;
  h->nevacuate = nevacuate + 1;
  v8 = nevacuate + 1025;
  v9 = newbit;
  if ( newbit >= v8 )
  {
    v11 = v8;
    v10 = newbit;
    v9 = v11;
  }
  else
  {
    v10 = newbit;
  }

  while ( 1 )
  {
    v12 = h->nevacuate;
    if ( v9 == v12 || (unsigned __int8)(*((_BYTE *)h->oldbuckets + t->BucketSize * v12) - 2) >= 3u )
    {
      break;
    }

    h->nevacuate = v12 + 1;
  }

  if ( v10 == v12 )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      oldbuckets = h->oldbuckets;
      runtime_gcWriteBarrier1();
      *v3 = v14;
    }

    v6->oldbuckets = nullptr;
    extra = v6->extra;
    if ( extra )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        oldoverflow = extra->oldoverflow;
        runtime_gcWriteBarrier1();
        *v3 = v17;
      }

      extra->oldoverflow = nullptr;
    }

    v6->flags &= ~8u;
  }
}
