// runtime.gcmarknewobject
void __gostk runtime_gcmarknewobject(runtime_mspan_0 *span, uintptr obj)
{
  int v2; // r10
  runtime_gcBits *gcmarkBits; // r1
  int x; // r11
  unsigned __int64 v5; // kr00_8
  runtime_mspan_0 *v6; // r0
  uintptr startAddr; // r1
  char v8; // t1
  int v9; // r3
  __int16 v10; // r4
  runtime_heapArena *v11; // r1
  int v12; // r11
  int v13; // r2
  uint8 *v14; // r1
  int v15; // r1
  uintptr elemsize; // r0
  int v17; // r2
  int v18; // r3
  string addr; // [sp+4h] [bp-8h]

  if ( runtime_useCheckmark )
  {
    addr.str = (uint8 *)"gcmarknewobject called while doing checkmark";
    addr.len = 44;
    runtime_throw(addr);
    while ( 1 )
    {
      ;
    }
  }

  gcmarkBits = span->gcmarkBits;
  x = (char)gcmarkBits->x;
  v5 = span->divMul * (unsigned __int64)(obj - span->startAddr);
  internal_runtime_atomic_Or8(&gcmarkBits[HIDWORD(v5) >> 3].x, 1 << (BYTE4(v5) & 7));
  v6 = span;
  startAddr = span->startAddr;
  v8 = *(_BYTE *)runtime_mheap_.arenas[0];
  v9 = BYTE2(startAddr) & 0x3F;
  v10 = (unsigned __int16)startAddr >> 13;
  v11 = (*runtime_mheap_.arenas[0])[startAddr >> 22];
  v12 = SLOBYTE(v11->spans[0]);
  v11 = (runtime_heapArena *)((char *)v11 + 2112);
  v13 = (unsigned __int8)(*((_BYTE *)v11->spans + v9) & (1 << v10));
  v14 = (uint8 *)v11 + v9;
  if ( !v13 )
  {
    internal_runtime_atomic_Or8(v14, 1 << v10);
    v6 = span;
  }

  v15 = *(_DWORD *)(*(_DWORD *)(v2 + 24) + 116);
  elemsize = v6->elemsize;
  v17 = *(_DWORD *)(v15 + 2420);
  v18 = *(_DWORD *)(v15 + 2424);
  *(_DWORD *)(v15 + 2420) = v17 + elemsize;
  *(_DWORD *)(v15 + 2424) = __CFADD__(v17, elemsize) + v18;
}
