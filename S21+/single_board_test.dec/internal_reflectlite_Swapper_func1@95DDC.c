// internal/reflectlite.Swapper.func1
void __gostk __noreturn internal_reflectlite_Swapper_func1(int a1, int a2)
{
  int v2; // r10
  int v3; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  e._type = (internal_abi_Type *)&RTYPE_string;
  e.data = "R71";
  runtime_gopanic(e);
}
