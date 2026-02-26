// runtime.markroot.func1
void __gostk runtime_markroot_func1()
{
  _DWORD *v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_g_0 *v3; // r0
  runtime_g_0 *v4; // r1
  _BOOL4 v5; // r4
  int lo_low; // r11
  int v7; // r2
  bool v8; // cf
  runtime_suspendGState state; // [sp+4h] [bp-28h]
  string statea; // [sp+4h] [bp-28h]
  int state_4; // [sp+8h] [bp-24h]
  runtime_suspendGState state_4a; // [sp+8h] [bp-24h]
  int64 reason; // [sp+Ch] [bp-20h]
  bool stopped; // [sp+16h] [bp-16h]
  runtime_g_0 *userG; // [sp+18h] [bp-14h]
  runtime_g_0 *gp; // [sp+1Ch] [bp-10h]
  runtime_gcWork *gcw; // [sp+20h] [bp-Ch]
  runtime_g_0 *g; // [sp+24h] [bp-8h]
  _DWORD *v19; // [sp+28h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = (runtime_g_0 *)v0[1];
  gp = v3;
  v4 = *(runtime_g_0 **)(*(_DWORD *)(v1 + 24) + 108);
  userG = v4;
  v19 = (_DWORD *)v0[2];
  gcw = (runtime_gcWork *)v0[3];
  if ( v4 == v3 )
  {
    lo_low = SLOBYTE(v4->stack.lo);
    internal_runtime_atomic_Load();
    v4 = userG;
    v5 = state_4 == 2;
    v3 = gp;
  }
  else
  {
    v5 = 0;
  }

  if ( v5 )
  {
    runtime_casGToWaitingForGC(v4, 2u, 7u);
    v3 = gp;
  }

  state_4a = runtime_suspendG(v3);
  if ( state_4a.dead )
  {
    gp->gcscandone = 1;
  }
  else
  {
    if ( gp->gcscandone )
    {
      statea.str = (uint8 *)"g already scanned";
      statea.len = 17;
      runtime_throw(statea);
    }

    g = state_4a.g;
    stopped = state_4a.stopped;
    reason = runtime_scanstack(gp, gcw);
    v7 = v19[1];
    v8 = __CFADD__(*v19, (_DWORD)reason);
    *v19 += reason;
    v19[1] = HIDWORD(reason) + v8 + v7;
    gp->gcscandone = 1;
    state.g = g;
    state.dead = 0;
    state.stopped = stopped;
    runtime_resumeG(state);
    if ( v5 )
    {
      runtime_casgstatus(userG, 4u, 2u);
    }
  }
}
