// runtime.(*mLockProfile).store
// local variable allocation has failed, the output may be wrong!
void __gostk runtime__ptr_mLockProfile_store(runtime_mLockProfile_1 *prof)
{
  int v1; // r10
  int v2; // r1
  int32 i; // r0
  unsigned __int32 cap; // r2
  int32 locks; // r1
  int64 v6; // [sp+8h] [bp-44h]
  _slice_uintptr stk; // [sp+14h] [bp-38h]
  _slice_uintptr stka; // [sp+14h] [bp-38h]
  unsigned int rate_low4; // [sp+24h] [bp-28h]
  unsigned int nstk; // [sp+28h] [bp-24h]
  _DWORD v11[2]; // [sp+2Ch] [bp-20h] BYREF
  int64 lost_low4; // [sp+34h] [bp-18h] OVERLAPPED
  int64 cycles_low4; // [sp+3Ch] [bp-10h] OVERLAPPED
  unsigned int v14; // [sp+44h] [bp-8h]
  runtime_m_0 *mp; // [sp+48h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ++*(_DWORD *)(*(_DWORD *)(v1 + 24) + 152);
  mp = *(runtime_m_0 **)(v1 + 24);
  prof->disabled = 1;
  for ( i = 0; i < runtime_debug.profstackdepth; ++i )
  {
    if ( (unsigned int)i >= prof->stack.len )
    {
      runtime_panicIndex();
    }

    if ( !prof->stack.array[i] )
    {
      goto LABEL_xCDC;
    }
  }

  i = runtime_debug.profstackdepth;

LABEL_xCDC:
  nstk = i;
  cycles_low4 = prof->cycles;
  lost_low4 = prof->cyclesLost;
  prof->cycles = 0;
  prof->cyclesLost = 0;
  internal_runtime_atomic_Load64();
  cap = prof->stack.cap;
  if ( nstk > cap )
  {
    runtime_panicSliceAcap();
  }

  v14 = HIDWORD(v6);
  rate_low4 = v6;
  stk.array = prof->stack.array;
  *(_QWORD *)&stk.len = __PAIR64__(cap, nstk);
  runtime_saveBlockEventStack(cycles_low4, v6, stk, 3);
  if ( SHIDWORD(lost_low4) > 0 || HIDWORD(lost_low4) == 0 && (_DWORD)lost_low4 != 0 )
  {
    v11[0] = -1;
    v11[1] = &loc_5919C;
    stka.array = v11;
    *(_QWORD *)&stka.len = 8589934594LL;
    runtime_saveBlockEventStack(lost_low4, __SPAIR64__(v14, rate_low4), stka, 3);
  }

  prof->disabled = 0;
  locks = mp->locks;
  mp->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v1 + 105) )
    {
      *(_DWORD *)(v1 + 8) = -1314;
    }
  }
}
