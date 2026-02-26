// runtime.futexwakeup.func1
void __gostk runtime_futexwakeup_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-10h]
  string sa; // [sp+4h] [bp-10h]
  int32 ret; // [sp+Ch] [bp-8h]
  uint32 *addr; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ret = *(_DWORD *)(v0 + 8);
  addr = *(uint32 **)(v0 + 4);
  runtime_printlock();
  s.str = (uint8 *)"futexwakeup addr=";
  s.len = 17;
  runtime_printstring(s);
  runtime_printpointer(addr);
  sa.str = (uint8 *)" returned ";
  sa.len = 10;
  runtime_printstring(sa);
  runtime_printint(ret);
  runtime_printnl();
  runtime_printunlock();
}
