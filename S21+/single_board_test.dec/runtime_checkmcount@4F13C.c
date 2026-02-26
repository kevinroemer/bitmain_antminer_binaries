// runtime.checkmcount
void __gostk runtime_checkmcount()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-18h]
  string sa; // [sp+4h] [bp-18h]
  string sb; // [sp+4h] [bp-18h]
  int s_4; // [sp+8h] [bp-14h]
  int32 v; // [sp+10h] [bp-Ch]
  int v_4; // [sp+14h] [bp-8h]
  int mnext; // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  mnext = runtime_sched.mnext;
  v_4 = runtime_sched.nmfreed;
  internal_runtime_atomic_Load();
  internal_runtime_atomic_Load();
  if ( runtime_sched.maxmcount < mnext - v_4 - s_4 - s_4 )
  {
    v = runtime_sched.maxmcount;
    runtime_printlock();
    s.str = (uint8 *)"runtime: program exceeds ";
    s.len = 25;
    runtime_printstring(s);
    runtime_printint(v);
    sa.str = (uint8 *)"-thread limit\n";
    sa.len = 14;
    runtime_printstring(sa);
    runtime_printunlock();
    sb.str = (uint8 *)"thread exhaustion";
    sb.len = 17;
    runtime_throw(sb);
  }
}
