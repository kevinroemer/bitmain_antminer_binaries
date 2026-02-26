// runtime.gcComputeStartingStackSize
void __gostk runtime_gcComputeStartingStackSize()
{
  int v0; // r10
  int v1; // r1
  runtime_p_0 **array; // r0
  int len; // r1
  int v4; // r2
  unsigned int v5; // r3
  unsigned int v6; // r4
  uint64 n; // kr00_8
  runtime_p_0 *v8; // r7
  char id; // t1
  uint64 scannedStackSize; // r8
  int scannedStacks; // r12
  bool v12; // cf
  uintptr v13; // r2
  uint64 v14; // r0
  unsigned int i; // r0
  int v16; // r3
  uint64 v17; // [sp+14h] [bp-Ch]
  int scannedStacks_high; // [sp+1Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_debug.adaptivestackstart )
  {
    array = runtime_allp.array;
    len = runtime_allp.len;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    n = 0;
    while ( v4 < len )
    {
      v8 = array[v4];
      id = v8->id;
      scannedStackSize = v8->scannedStackSize;
      scannedStacks = v8->scannedStacks;
      scannedStacks_high = HIDWORD(v8->scannedStacks);
      LODWORD(v8->scannedStackSize) = 0;
      HIDWORD(v8->scannedStackSize) = 0;
      LODWORD(v8->scannedStacks) = 0;
      HIDWORD(v8->scannedStacks) = 0;
      ++v4;
      n += scannedStackSize;
      v12 = __CFADD__(scannedStacks, v6);
      v6 += scannedStacks;
      v5 += v12 + scannedStacks_high;
    }

    if ( v5 == 0 && v6 == 0 )
    {
      runtime_startingStackSize = 2048;
    }
    else
    {
      v17 = runtime_uint64div(n, __PAIR64__(v5, v6));
      v13 = runtime_maxstacksize;
      v14 = v17 + 928;
      if ( (v17 + 928) >> 32 != 0 || (v17 + 928) >> 32 == 0 && (int)v17 + 928 > runtime_maxstacksize )
      {
        HIDWORD(v14) = 0;
      }
      else
      {
        v13 = v17 + 928;
      }

      if ( v13 < 2048 && HIDWORD(v14) == 0 )
      {
        v13 = 2048;
      }

      for ( i = 0; ; ++i )
      {
        v16 = 1 << i;
        if ( i >= 256 )
        {
          v16 = 0;
        }

        if ( (int)v13 <= v16 )
        {
          break;
        }
      }

      runtime_startingStackSize = v16;
    }
  }
}
