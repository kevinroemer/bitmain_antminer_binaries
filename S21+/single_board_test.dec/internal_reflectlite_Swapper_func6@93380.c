// internal/reflectlite.Swapper.func6
void __gostk internal_reflectlite_Swapper_func6(int i, int j)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r1
  int v6; // r2
  int v7; // r3

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(_DWORD *)(v2 + 8);
  if ( i >= v5 )
  {
    runtime_panicIndex();
  }

  v6 = *(_DWORD *)(v2 + 4);
  v7 = *(_DWORD *)(v6 + 4 * i);
  if ( j >= v5 )
  {
    runtime_panicIndex();
  }

  *(_DWORD *)(v6 + 4 * i) = *(_DWORD *)(v6 + 4 * j);
  *(_DWORD *)(v6 + 4 * j) = v7;
}
