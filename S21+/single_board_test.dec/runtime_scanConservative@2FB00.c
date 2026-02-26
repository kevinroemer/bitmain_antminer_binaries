// runtime.scanConservative
void __gostk runtime_scanConservative(
        uintptr b,
        uintptr n,
        uint8 *ptrmask,
        runtime_gcWork *gcw,
        runtime_stackScanState *state)
{
  int v5; // r10
  int v6; // r1
  uintptr v7; // r0
  uint8 *v8; // r1
  uintptr j; // r2
  uintptr v10; // r4
  uintptr startAddr; // r2
  unsigned __int64 objIndex; // kr00_8
  runtime_gcBits *allocBits; // r1
  int x; // r11
  string s; // [sp+4h] [bp-20h]
  runtime_mspan_0 *p; // [sp+8h] [bp-1Ch]
  uintptr val; // [sp+1Ch] [bp-8h]
  uintptr i; // [sp+20h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = n;
  v8 = ptrmask;
  for ( j = 0; v7 > j; j += 4 )
  {
    if ( v8 )
    {
      if ( !v8[j >> 5] )
      {
        if ( (j & 0x1F) != 0 )
        {
          s.str = (uint8 *)"misaligned mask";
          s.len = 15;
          runtime_throw(s);
        }

        j += 28;
        continue;
      }

      if ( ((v8[j >> 5] >> ((j >> 2) & 7)) & 1) == 0 )
      {
        continue;
      }
    }

    i = j;
    v10 = *(_DWORD *)(j + b);
    if ( state && state->stack.lo <= v10 && state->stack.hi > v10 )
    {
      runtime__ptr_stackScanState_putPtr(state, v10, 1);
      v7 = n;
      v8 = ptrmask;
      j = i;
    }
    else
    {
      val = *(_DWORD *)(j + b);
      p = runtime_spanOfHeap(v10);
      if ( p )
      {
        startAddr = p->startAddr;
        objIndex = p->divMul * (unsigned __int64)(val - startAddr);
        if ( HIDWORD(objIndex) < p->freeIndexForScan
          || (allocBits = p->allocBits,
              x = (char)allocBits->x,
              (allocBits[HIDWORD(objIndex) >> 3].x & (unsigned __int8)(1 << (BYTE4(objIndex) & 7))) != 0) )
        {
          runtime_greyobject(startAddr + p->elemsize * HIDWORD(objIndex), b, i, p, gcw, HIDWORD(objIndex));
          v7 = n;
          v8 = ptrmask;
          j = i;
        }
        else
        {
          v7 = n;
          v8 = ptrmask;
          j = i;
        }
      }
      else
      {
        v7 = n;
        v8 = ptrmask;
        j = i;
      }
    }
  }
}
