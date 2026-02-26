// runtime.badmcall
void __gostk __noreturn runtime_badmcall(func_ptr_runtime_g fn)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  s.str = (uint8 *)"runtime: mcall called on m->g0 stack";
  s.len = 36;
  runtime_throw(s);
}
