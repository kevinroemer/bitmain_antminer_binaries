// runtime.mReserveID
int64 __gostk runtime_mReserveID()
{
  int v0; // r10
  int v1; // r1
  int64 v2; // kr00_8
  string s; // [sp+4h] [bp-10h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( SHIDWORD(runtime_sched.mnext) > (int)((unsigned __int64)(runtime_sched.mnext + 1) >> 32)
    || HIDWORD(runtime_sched.mnext) == (unsigned __int64)(runtime_sched.mnext + 1) >> 32
    && (unsigned int)(LODWORD(runtime_sched.mnext) + 1) < LODWORD(runtime_sched.mnext) )
  {
    s.str = (uint8 *)"runtime: thread ID overflow";
    s.len = 27;
    runtime_throw(s);
  }

  v2 = runtime_sched.mnext++;
  runtime_checkmcount();
  return v2;
}
