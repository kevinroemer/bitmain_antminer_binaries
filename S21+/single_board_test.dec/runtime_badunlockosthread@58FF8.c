// runtime.badunlockosthread
void __gostk __noreturn runtime_badunlockosthread()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  s.str = (uint8 *)"runtime: internal error: misuse of lockOSThread/unlockOSThread";
  s.len = 62;
  runtime_throw(s);
}
