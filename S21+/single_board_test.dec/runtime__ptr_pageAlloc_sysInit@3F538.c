// runtime.(*pageAlloc).sysInit
void __gostk runtime__ptr_pageAlloc_sysInit(runtime_pageAlloc *p, bool test)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r1
  uint v6; // r3
  int v7; // r5
  runtime_pageAlloc *v8; // r0
  unsigned __int64 *v9; // r1
  int i; // r2
  unsigned int v11; // r4
  int v12; // r7
  int v13; // r8
  _slice_runtime_pallocSum *v14; // r9
  string v; // [sp+4h] [bp-30h]
  unsigned __int64 *sysStat; // [sp+Ch] [bp-28h]
  uintptr totalSize; // [sp+10h] [bp-24h]
  unsigned __int64 *v18; // [sp+14h] [bp-20h]
  _DWORD v19[4]; // [sp+20h] [bp-14h]
  void *reservation; // [sp+30h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  v5 = 0;
  while ( v4 < 4 )
  {
    v6 = 32 - runtime_levelShift[v4];
    v7 = 1 << v6;
    ++v4;
    if ( v6 >= 256 )
    {
      v7 = 0;
    }

    v5 += 8 * v7;
  }

  totalSize = (v5 + runtime_physPageSize - 1) & -runtime_physPageSize;
  sysStat = (unsigned __int64 *)runtime_sysReserve(nullptr, totalSize);
  if ( !sysStat )
  {
    v.str = (uint8 *)"failed to reserve page summary memory";
    v.len = 37;
    runtime_throw(v);
  }

  reservation = sysStat;
  runtime_sysMap(sysStat, totalSize, p->sysStat);
  runtime_sysUsed(reservation, totalSize, totalSize);
  p->summaryMappedReady += totalSize;
  ((void (*)(void))loc_8F0B4)();
  v8 = p;
  v9 = (unsigned __int64 *)reservation;
  for ( i = 0; i < 4; ++i )
  {
    v18 = v9;
    v11 = 32 - v19[i];
    v12 = 1 << v11;
    v13 = i;
    v14 = &v8->summary[i];
    if ( v11 >= 256 )
    {
      v12 = 0;
    }

    v14->len = 0;
    v14->cap = v12;
    v9 += v12;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)(v13 * 3) = v18;
      *(_DWORD *)(v13 * 3 + 4) = v8->summary[v13].array;
    }

    v8->summary[v13].array = v18;
  }
}
