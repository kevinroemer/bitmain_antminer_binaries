// runtime.pidleput
int64 __gostk runtime_pidleput(runtime_p_0 *pp, int64 now)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r0
  unsigned int v5; // r2
  char id; // t1
  unsigned int p; // [sp+4h] [bp-20h]
  string pa; // [sp+4h] [bp-20h]
  string pb; // [sp+4h] [bp-20h]
  unsigned int p_4; // [sp+8h] [bp-1Ch]
  int64 now_low4_0; // [sp+18h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  LOBYTE(p_4) = runtime_runqempty(pp);
  if ( !(_BYTE)p_4 )
  {
LABEL_xD0D0:
    pb.str = (uint8 *)"pidleput: P has non-empty run queue";
    pb.len = 35;
    runtime_throw(pb);
  }

  v4 = HIDWORD(now);
  v5 = now;
  if ( HIDWORD(now) == 0 && (_DWORD)now == 0 )
  {
    runtime_nanotime1();
    v5 = p;
    v4 = p_4;
  }

  now_low4_0 = __PAIR64__(v4, v5);
  id = pp->id;
  internal_runtime_atomic_Load();
  if ( !p_4 )
  {
    runtime_pMask_clear(runtime_timerpMask, pp->id);
  }

  runtime_pMask_set(runtime_idlepMask, pp->id);
  pp->link = runtime_sched.pidle;
  runtime_sched.pidle = (unsigned int)pp;
  internal_runtime_atomic_Xaddint32();
  if ( !runtime__ptr_limiterEvent_start(&pp->limiterEvent, 4u, now_low4_0) )
  {
    pa.str = (uint8 *)"must be able to track idle limiter event";
    pa.len = 40;
    runtime_throw(pa);
    goto LABEL_xD0D0;
  }

  return now_low4_0;
}
