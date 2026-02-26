// runtime.sysSigaction.func1
void __gostk __noreturn runtime_sysSigaction_func1()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  s.str = (uint8 *)"sigaction failed";
  s.len = 16;
  runtime_throw(s);
}
