// runtime.notetsleepg
bool __gostk runtime_notetsleepg(runtime_note *n, int64 ns)
{
  int v2; // r10
  int v3; // r1
  string s; // [sp+4h] [bp-14h]
  bool ok; // [sp+17h] [bp-1h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( v2 == **(_DWORD **)(v2 + 24) )
  {
    s.str = (uint8 *)"notetsleepg on g0";
    s.len = 17;
    runtime_throw(s);
  }

  runtime_entersyscallblock();
  ok = runtime_notetsleep_internal(n, ns);
  runtime_exitsyscall();
  return ok;
}
