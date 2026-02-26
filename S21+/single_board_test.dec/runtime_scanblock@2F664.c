// runtime.scanblock
void __gostk runtime_scanblock(
        uintptr b0,
        uintptr n0,
        uint8 *ptrmask,
        runtime_gcWork *gcw,
        runtime_stackScanState *stk)
{
  int v5; // r10
  int v6; // r1
  uint8 *v7; // r0
  uintptr v8; // r1
  uintptr refBase; // r2
  uintptr refOff; // r3
  unsigned int v11; // r4
  int j; // r5
  uintptr v13; // r6
  retval_85BB0 Object; // [sp+10h] [bp-1Ch]
  uintptr i; // [sp+24h] [bp-8h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = ptrmask;
  v8 = n0;
  refBase = b0;
  refOff = 0;
  while ( v8 > refOff )
  {
    v11 = v7[refOff >> 5];
    if ( v7[refOff >> 5] )
    {
      for ( j = 0; j < 8 && v8 > refOff; ++j )
      {
        if ( (v11 & 1) != 0 )
        {
          v13 = *(_DWORD *)(refOff + refBase);
          if ( v13 )
          {
            i = refOff;
            Object = runtime_findObject(v13, refBase, refOff);
            if ( Object.base )
            {
              runtime_greyobject(Object.base, b0, i, Object.s, gcw, Object.objIndex);
            }

            else if ( stk )
            {
              if ( stk->stack.lo <= v13 && stk->stack.hi > v13 )
              {
                runtime__ptr_stackScanState_putPtr(stk, v13, 0);
              }
            }

            v7 = ptrmask;
            v8 = n0;
            refBase = b0;
            refOff = i;
          }
        }

        v11 >>= 1;
        refOff += 4;
      }
    }
    else
    {
      refOff += 32;
    }
  }
}
