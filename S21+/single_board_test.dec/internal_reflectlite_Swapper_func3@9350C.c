// internal/reflectlite.Swapper.func3
void __gostk internal_reflectlite_Swapper_func3(int i, int j)
{
  int v2; // r7
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  unsigned int v6; // r1
  int v7; // r0
  int v8; // r2
  int v9; // r3
  int v10; // r5

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(_DWORD *)(v2 + 8);
  v7 = i;
  if ( i >= v6 )
  {
    runtime_panicIndex();
  }

  v8 = *(_DWORD *)(v2 + 4);
  v9 = *(_DWORD *)(v8 + 4 * i);
  if ( j >= v6 )
  {
    runtime_panicIndex();
  }

  v10 = *(_DWORD *)(v8 + 4 * j);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v3 = v10;
    v3[1] = *(_DWORD *)(v8 + 4 * v7);
    v3[2] = v9;
    v3[3] = *(_DWORD *)(v8 + 4 * j);
  }

  *(_DWORD *)(v8 + 4 * v7) = v10;
  *(_DWORD *)(v8 + 4 * j) = v9;
}
