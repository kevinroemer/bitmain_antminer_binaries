// runtime.gcstopm
void __gostk runtime_gcstopm()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  int32 v3; // r0
  int64 l; // [sp+4h] [bp-14h]
  string la; // [sp+4h] [bp-14h]
  string lb; // [sp+4h] [bp-14h]
  int v7; // [sp+Ch] [bp-Ch]
  runtime_p_0 *pp; // [sp+10h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Load8();
  if ( !BYTE4(l) )
  {
LABEL_x78C:
    lb.str = (uint8 *)"gcstopm: not waiting for gc";
    lb.len = 27;
    runtime_throw(lb);
  }

  v2 = *(_DWORD *)(v0 + 24);
  if ( *(_BYTE *)(v2 + 164) )
  {
    *(_BYTE *)(v2 + 164) = 0;
    HIDWORD(l) = -1;
    internal_runtime_atomic_Xaddint32();
    if ( v7 < 0 )
    {
      la.str = (uint8 *)"gcstopm: negative nmspinning";
      la.len = 28;
      runtime_throw(la);
      goto LABEL_x78C;
    }
  }

  pp = runtime_releasep();
  runtime_lock2(&runtime_sched.lock);
  pp->status = 3;
  runtime_nanotime1();
  pp->gcStopTime = l;
  v3 = runtime_sched.stopwait--;
  if ( v3 == 1 )
  {
    runtime_notewakeup(&runtime_sched.stopnote);
  }

  runtime_unlock2(&runtime_sched.lock);
  runtime_stopm();
}
