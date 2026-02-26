// runtime.badmcall2
void __gostk __noreturn runtime_badmcall2(func_ptr_runtime_g fn)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  s.str = (uint8 *)"runtime: mcall function returned";
  s.len = 32;
  runtime_throw(s);
}
