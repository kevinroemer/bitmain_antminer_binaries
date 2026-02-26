// runtime.sigprofNonGoPC
void __gostk runtime_sigprofNonGoPC(uintptr pc)
{
  int stk; // [sp+8h] [bp-14h]
  _slice_uintptr stka; // [sp+8h] [bp-14h]
  _DWORD v3[2]; // [sp+14h] [bp-8h] BYREF

  internal_runtime_atomic_Loadint32();
  if ( stk )
  {
    v3[0] = pc;
    v3[1] = &loc_5910C;
    stka.array = v3;
    *(_QWORD *)&stka.len = 8589934594LL;
    runtime__ptr_cpuProfile_addNonGo(&runtime_cpuprof, stka);
  }
}
