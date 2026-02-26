// sync.runtime_notifyListCheck
void __gostk sync_runtime_notifyListCheck(uintptr sz)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-8h]
  string sa; // [sp+4h] [bp-8h]
  string sb; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( sz != 20 )
  {
    runtime_printlock();
    s.str = (uint8 *)"runtime: bad notifyList size - sync=";
    s.len = 36;
    runtime_printstring(s);
    runtime_printuint(sz);
    sa.str = (uint8 *)" runtime=";
    sa.len = 9;
    runtime_printstring(sa);
    runtime_printuint(20u);
    runtime_printnl();
    runtime_printunlock();
    sb.str = (uint8 *)"bad notifyList size";
    sb.len = 19;
    runtime_throw(sb);
  }
}
