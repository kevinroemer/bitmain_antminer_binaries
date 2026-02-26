// runtime.unreachableMethod
void __gostk __noreturn runtime_unreachableMethod()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  s.str = (uint8 *)"unreachable method called. linker bug?";
  s.len = 38;
  runtime_throw(s);
}
