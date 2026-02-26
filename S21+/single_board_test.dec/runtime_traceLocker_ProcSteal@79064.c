// runtime.traceLocker.ProcSteal
void __gostk runtime_traceLocker_ProcSteal(runtime_traceLocker tl, runtime_p_0 *pp, bool inSyscall)
{
  int v3; // r10
  int v4; // r1
  unsigned __int8 v5; // r3
  unsigned __int8 v6; // r4
  __int64 v7; // r4
  runtime_m_0 *v8; // r2
  uint64 *v9; // r9
  unsigned int v10; // r12
  unsigned int v11; // kr00_4
  unsigned __int64 v12; // kr10_8
  int v13; // r6
  _DWORD *v14; // r3
  runtime_m_0 *v15; // r2
  runtime_traceWriter v16; // [sp+4h] [bp-50h]
  runtime_traceEventWriter v17; // [sp+4h] [bp-50h]
  int v18; // [sp+8h] [bp-4Ch]
  runtime_traceEventWriter pid; // [sp+10h] [bp-44h]
  _slice_runtime_traceArg pid_4; // [sp+14h] [bp-40h]
  runtime_traceWriter v21; // [sp+1Ch] [bp-38h]
  int64 mStolenFrom_low4; // [sp+28h] [bp-2Ch]
  _DWORD v23[4]; // [sp+38h] [bp-1Ch] BYREF
  int64 v24; // [sp+48h] [bp-Ch]
  runtime_m_0 *mp; // [sp+50h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  mStolenFrom_low4 = pp->trace.mSyscallID;
  pp->trace.mSyscallID = -1;
  if ( inSyscall )
  {
    v5 = 3;
    v6 = 4;
  }
  else
  {
    v5 = 2;
    v6 = 1;
  }

  pid = runtime_traceLocker_eventWriter(tl, v5, v6);
  mp = pid.w.traceLocker.mp;
  internal_runtime_atomic_Load();
  if ( v18 )
  {
    v7 = *(_QWORD *)&pid.w.traceLocker.gen;
    v8 = mp;
  }

  else if ( runtime__ptr_traceSchedResourceState_acquireStatus(&pp->trace.traceSchedResourceState, tl.gen) )
  {
    v16.traceLocker.mp = mp;
    *(_QWORD *)&v16.traceLocker.gen = *(_QWORD *)&pid.w.traceLocker.gen;
    v21 = runtime_traceWriter_writeProcStatus(v16, pp->id, 4u, pp->trace.inSweep);
    v8 = v21.traceLocker.mp;
    v7 = *(_QWORD *)&v21.traceLocker.gen;
  }
  else
  {
    v7 = *(_QWORD *)&pid.w.traceLocker.gen;
    v8 = mp;
  }

  v9 = &pp->trace.traceSchedResourceState.seq[tl.gen & 1];
  v10 = *((_DWORD *)v9 + 1);
  v11 = (*(_DWORD *)v9)++;
  v12 = __PAIR64__(v10, v11) + 1;
  *((_DWORD *)v9 + 1) = (__PAIR64__(v10, v11) + 1) >> 32;
  v13 = *((_DWORD *)v9 + 1);
  ((void (__fastcall *)(_DWORD, _DWORD *, runtime_m_0 *))loc_8ECB8)(0, v23, v8);
  v23[0] = *v14;
  v23[1] = v23[0] >> 31;
  v23[2] = v12;
  v23[3] = v13;
  v24 = mStolenFrom_low4;
  v17.w.traceLocker.mp = v15;
  *(_QWORD *)&v17.w.traceLocker.gen = v7;
  pid_4.array = (unsigned __int64 *)v23;
  *(_QWORD *)&pid_4.len = 12884901891LL;
  runtime_traceEventWriter_commit(v17, 12u, pid_4);
}
