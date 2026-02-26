// runtime.(*lockTimer).end
void __gostk runtime__ptr_lockTimer_end(runtime_lockTimer *lt)
{
  int v1; // r10
  int v2; // r1
  runtime_lockTimer *v3; // r0
  char *v4; // r1
  int v5; // r11
  unsigned int v6; // r7
  char *v7; // r0
  int v8; // r11
  int64 tickStart; // r2
  __int64 v10; // r0
  __int64 v11; // r4
  _BYTE prof[12]; // [sp+4h] [bp-18h]
  runtime_mLockProfile_1 *profa; // [sp+4h] [bp-18h]
  _BYTE cycles[12]; // [sp+8h] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = lt;
  if ( LODWORD(lt->timeStart) != 0 || HIDWORD(lt->timeStart) != 0 )
  {
    runtime_nanotime1();
    v4 = *(char **)(v1 + 24);
    v5 = *v4;
    v6 = *(_DWORD *)prof;
    *(_DWORD *)prof = v4 + 360;
    *(_QWORD *)&prof[4] = lt->timeRate * (__PAIR64__(*(unsigned int *)&prof[4], v6) - lt->timeStart);
    internal_runtime_atomic_Xaddint64();
    v3 = lt;
  }

  if ( LODWORD(v3->tickStart) != 0 || HIDWORD(v3->tickStart) != 0 )
  {
    runtime_nanotime1();
    v7 = *(char **)(v1 + 24);
    v8 = *v7;
    tickStart = lt->tickStart;
    HIDWORD(v10) = lt->lock;
    v11 = *(_QWORD *)prof;
    profa = (runtime_mLockProfile_1 *)(v7 + 360);
    *(_DWORD *)cycles = v11 - tickStart;
    __SET_PAIR__(v10, v10, v11 - tickStart);
    *(_QWORD *)&cycles[4] = v10;
    runtime__ptr_mLockProfile_recordLock(profa, *(int64 *)cycles, lt->lock);
  }
}
