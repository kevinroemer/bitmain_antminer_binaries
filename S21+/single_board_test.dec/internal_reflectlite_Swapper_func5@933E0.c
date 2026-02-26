// internal/reflectlite.Swapper.func5
void __gostk internal_reflectlite_Swapper_func5(int i, int j)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r4
  _DWORD *v9; // r6
  int v10; // r7
  int v11; // r8

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(_DWORD *)(v2 + 8);
  if ( i >= v5 )
  {
    runtime_panicIndex();
  }

  v6 = *(_DWORD *)(v2 + 4);
  v7 = *(_DWORD *)(v6 + 8 * i);
  v8 = v6 + 8 * i;
  if ( j >= v5 )
  {
    runtime_panicIndex();
  }

  v9 = (_DWORD *)(v6 + 8 * j);
  v10 = v9[1];
  v11 = *(_DWORD *)(v8 + 4);
  *(_DWORD *)(v6 + 8 * i) = *v9;
  *(_DWORD *)(v8 + 4) = v10;
  *v9 = v7;
  v9[1] = v11;
}
