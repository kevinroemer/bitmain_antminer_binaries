// runtime.noSignalStack
void __gostk __noreturn runtime_noSignalStack(uint32 sig)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-8h]
  string sa; // [sp+4h] [bp-8h]
  string sb; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_printlock();
  s.str = (uint8 *)"signal ";
  s.len = 7;
  runtime_printstring(s);
  runtime_printuint(sig);
  sa.str = (uint8 *)" received on thread with no signal stack\n";
  sa.len = 41;
  runtime_printstring(sa);
  runtime_printunlock();
  sb.str = (uint8 *)"non-Go code disabled sigaltstack";
  sb.len = 32;
  runtime_throw(sb);
}
