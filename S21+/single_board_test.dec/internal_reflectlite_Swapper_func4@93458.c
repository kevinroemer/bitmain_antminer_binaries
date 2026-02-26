// internal/reflectlite.Swapper.func4
void __gostk internal_reflectlite_Swapper_func4(int i, int j)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r1
  int v6; // r0
  int v7; // r2
  int *v8; // r3
  int v9; // r4
  int v10; // r5
  int v11; // r1
  _DWORD *v12; // r8
  _DWORD *v13; // r3

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(_DWORD *)(v2 + 8);
  v6 = i;
  if ( i >= v5 )
  {
    runtime_panicIndex();
  }

  v7 = *(_DWORD *)(v2 + 4);
  v8 = (int *)(v7 + 8 * i);
  v9 = *v8;
  v10 = v8[1];
  if ( j >= v5 )
  {
    runtime_panicIndex();
  }

  v11 = v7 + 8 * j;
  v12 = *(_DWORD **)v11;
  v8[1] = *(_DWORD *)(v11 + 4);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v12 = v13;
    v12[1] = *(_DWORD *)(v7 + 8 * v6);
    v12[2] = v9;
    v12[3] = *(_DWORD *)(v7 + 8 * j);
    v12 = v13;
  }

  *(_DWORD *)(v7 + 8 * v6) = v12;
  *(_DWORD *)(v11 + 4) = v10;
  *(_DWORD *)(v7 + 8 * j) = v9;
}
