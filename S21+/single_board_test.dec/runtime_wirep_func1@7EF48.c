// runtime.wirep.func1
void __gostk __noreturn runtime_wirep_func1()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  s.str = (uint8 *)"wirep: already in go";
  s.len = 20;
  runtime_throw(s);
}
