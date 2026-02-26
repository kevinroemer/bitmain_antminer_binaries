// internal/reflectlite.Swapper.func2
void __gostk internal_reflectlite_Swapper_func2(int i, int j)
{
  int v2; // r10
  int v3; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( i || j )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = "R71";
    runtime_gopanic(e);
  }
}
