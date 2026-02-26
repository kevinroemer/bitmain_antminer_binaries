// runtime.casgstatus.func2
void __gostk __noreturn runtime_casgstatus_func2()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  s.str = (uint8 *)"casgstatus: waiting for Gwaiting but is Grunnable";
  s.len = 49;
  runtime_throw(s);
}
