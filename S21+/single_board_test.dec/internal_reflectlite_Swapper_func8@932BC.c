// internal/reflectlite.Swapper.func8
void __gostk internal_reflectlite_Swapper_func8(int i, int j)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r1
  int v6; // r2
  char v7; // r3

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(_DWORD *)(v2 + 8);
  if ( i >= v5 )
  {
    runtime_panicIndex();
  }

  v6 = *(_DWORD *)(v2 + 4);
  v7 = *(_BYTE *)(v6 + i);
  if ( j >= v5 )
  {
    runtime_panicIndex();
  }

  *(_BYTE *)(v6 + i) = *(_BYTE *)(v6 + j);
  *(_BYTE *)(v6 + j) = v7;
}
