// runtime.gfput
void __gostk runtime_gfput(runtime_p_0 *pp, runtime_g_0 *gp)
{
  int v2; // r10
  int v3; // r1
  int lo_low; // r11
  runtime_g_0 *v5; // r0
  int32 v6; // r0
  int32 v7; // r0
  _DWORD *head; // r2
  string stk; // [sp+4h] [bp-2Ch]
  int stk_4; // [sp+8h] [bp-28h]
  runtime_guintptr v11; // [sp+Ch] [bp-24h]
  _DWORD *v12; // [sp+10h] [bp-20h]
  runtime_guintptr v13; // [sp+24h] [bp-Ch]
  _DWORD *v14; // [sp+28h] [bp-8h]
  int32 inc; // [sp+2Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  lo_low = SLOBYTE(gp->stack.lo);
  internal_runtime_atomic_Load();
  if ( stk_4 != 6 )
  {
    stk.str = (uint8 *)"gfput: bad status (not Gdead)";
    stk.len = 29;
    runtime_throw(stk);
  }

  v5 = gp;
  if ( runtime_startingStackSize != gp->stack.hi - gp->stack.lo )
  {
    runtime_stackfree(gp->stack);
    gp->stack.lo = 0;
    gp->stack.hi = 0;
    gp->stackguard0 = 0;
    v5 = gp;
  }

  v5->schedlink = pp->gFree.gList.head;
  pp->gFree.gList.head = (runtime_guintptr)v5;
  v6 = pp->gFree.n + 1;
  pp->gFree.n = v6;
  if ( v6 >= 64 )
  {
    v11 = 0;
    v12 = nullptr;
    v13 = 0;
    v14 = nullptr;
    v7 = 0;
    while ( pp->gFree.n >= 32 )
    {
      head = (_DWORD *)pp->gFree.gList.head;
      if ( head )
      {
        pp->gFree.gList.head = head[23];
      }

      --pp->gFree.n;
      if ( *head )
      {
        head[23] = v11;
        v11 = (runtime_guintptr)head;
        if ( !v12 )
        {
          v12 = head;
        }
      }
      else
      {
        head[23] = v13;
        v13 = (runtime_guintptr)head;
        if ( !v14 )
        {
          v14 = head;
        }
      }

      ++v7;
    }

    inc = v7;
    runtime_lock2(&runtime_sched.gFree.lock);
    if ( v13 )
    {
      v14[23] = runtime_sched.gFree.noStack.head;
      runtime_sched.gFree.noStack.head = v13;
    }

    if ( v11 )
    {
      v12[23] = runtime_sched.gFree.stack.head;
      runtime_sched.gFree.stack.head = v11;
    }

    runtime_sched.gFree.n += inc;
    runtime_unlock2(&runtime_sched.gFree.lock);
  }
}
