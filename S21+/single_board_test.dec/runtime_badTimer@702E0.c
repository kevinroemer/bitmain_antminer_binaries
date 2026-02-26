// runtime.badTimer
void __gostk __noreturn runtime_badTimer()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  s.str = (uint8 *)"timer data corruption";
  s.len = 21;
  runtime_throw(s);
}
