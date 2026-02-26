// internal/reflectlite.Swapper.func9
void __gostk internal_reflectlite_Swapper_func9(int i, int j)
{
  _DWORD *v2; // r7
  int v3; // r10
  int v4; // r1
  int *v5; // r0
  unsigned int v6; // r1
  int v7; // r4
  int v8; // r0
  interface__0 e; // [sp+4h] [bp-1Ch]
  void *val2; // [sp+10h] [bp-10h]
  void *val1; // [sp+14h] [bp-Ch]
  internal_abi_Type *typ; // [sp+18h] [bp-8h]
  void *tmp; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = (int *)v2[1];
  v6 = v5[1];
  if ( i >= v6 || j >= v6 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = "R71";
    runtime_gopanic(e);
  }

  typ = (internal_abi_Type *)v2[3];
  v7 = v2[2];
  tmp = (void *)v2[4];
  v8 = *v5;
  val1 = (void *)(v8 + i * v7);
  val2 = (void *)(v8 + j * v7);
  internal_reflectlite_typedmemmove(typ, tmp, val1);
  internal_reflectlite_typedmemmove(typ, val1, val2);
  internal_reflectlite_typedmemmove(typ, val2, tmp);
}
