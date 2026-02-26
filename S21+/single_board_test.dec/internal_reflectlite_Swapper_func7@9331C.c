// internal/reflectlite.Swapper.func7
void __gostk internal_reflectlite_Swapper_func7(int i, int j)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r1
  int v6; // r2
  __int16 *v7; // r3
  __int16 *v8; // r0
  __int16 v9; // r2

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(_DWORD *)(v2 + 8);
  if ( i >= v5 )
  {
    runtime_panicIndex();
  }

  v6 = *(_DWORD *)(v2 + 4);
  v7 = (__int16 *)(v6 + 2 * i);
  if ( j >= v5 )
  {
    runtime_panicIndex();
  }

  v8 = (__int16 *)(v6 + 2 * j);
  v9 = *v7;
  *v7 = *v8;
  *v8 = v9;
}
