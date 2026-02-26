// runtime.recordspan
void __gostk runtime_recordspan(void *vh, void *p)
{
  int v2; // r10
  int v3; // r1
  _DWORD *v4; // r3
  int v5; // r4
  int v6; // r0
  int v7; // r5
  int v8; // r4
  void *v9; // r8
  int v10; // r9
  unsigned int v11; // r0
  unsigned int v12; // r1
  string v13; // [sp+4h] [bp-1Ch]
  int n; // [sp+10h] [bp-10h]
  void *v15; // [sp+14h] [bp-Ch]
  int v16; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = vh;
  v5 = *((_DWORD *)vh + 47);
  if ( *((_DWORD *)vh + 46) >= v5 )
  {
    v6 = 3 * v5 / 2;
    if ( v6 <= 16384 )
    {
      v6 = 16384;
    }

    n = v6;
    v15 = runtime_sysAlloc(4 * v6, &runtime_memstats.other_sys);
    if ( !v15 )
    {
      v13.str = (uint8 *)"runtime: cannot allocate memory";
      v13.len = 31;
      runtime_throw(v13);
    }

    v4 = vh;
    v16 = *((_DWORD *)vh + 46);
    if ( v16 )
    {
      *((_DWORD *)vh + 46);
      *((_DWORD *)vh + 46);
      v7 = *((_DWORD *)vh + 46);
      if ( v15 != *((void **)vh + 45) )
      {
        runtime_memmove();
        v4 = vh;
      }
    }

    v8 = v4[46];
    v9 = (void *)v4[45];
    v10 = v4[47];
    v4[45] = v15;
    v4[46] = v16;
    v4[47] = n;
    if ( v8 )
    {
      runtime_sysFree(v9, 4 * v10, &runtime_memstats.other_sys);
      v4 = vh;
    }
  }

  v11 = v4[46];
  v12 = v11 + 1;
  if ( v4[47] < v11 + 1 )
  {
    runtime_panicSliceAcap();
  }

  v4[46] = v12;
  if ( v11 >= v12 )
  {
    runtime_panicIndex();
  }

  *(_DWORD *)(v4[45] + 4 * v11) = p;
}
