// runtime.recovery
void __gostk __noreturn runtime_recovery(runtime_g_0 *gp)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_g_0 *v4; // r0
  runtime__panic_0 *panic; // r1
  uint8 *deferBitsPtr; // r2
  _BOOL4 v7; // r2
  uintptr v8; // r3
  uintptr retpc; // r4
  unsigned int startSP; // r6
  runtime_savedOpenDeferState *p_savedOpenDeferState; // r0
  runtime_g_0 *v12; // r1
  string u; // [sp+4h] [bp-28h]
  string ua; // [sp+4h] [bp-28h]
  string ub; // [sp+4h] [bp-28h]
  string uc; // [sp+4h] [bp-28h]
  bool saveOpenDeferState; // [sp+13h] [bp-19h]
  uintptr sp; // [sp+14h] [bp-18h]
  uintptr pc; // [sp+18h] [bp-14h]
  uintptr v; // [sp+1Ch] [bp-10h]
  uintptr v_4; // [sp+20h] [bp-Ch]
  runtime__panic_0 *v22; // [sp+24h] [bp-8h]
  runtime__panic_0 *p; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = gp;
  panic = gp->_panic;
  deferBitsPtr = panic->deferBitsPtr;
  if ( deferBitsPtr )
  {
    v7 = *deferBitsPtr != 0;
  }
  else
  {
    v7 = 0;
  }

  v22 = gp->_panic;
  saveOpenDeferState = v7;
  v8 = (uintptr)panic->sp;
  retpc = panic->retpc;
  pc = retpc;
  sp = v8;
  while ( panic )
  {
    startSP = (unsigned int)panic->startSP;
    if ( startSP >= v8 )
    {
      startSP = v8;
      goto LABEL_xA630;
    }

    if ( panic->goexit )
    {
      retpc = panic->startPC;
      v7 = 0;
      goto LABEL_xA630;
    }

    p = panic;
    internal_runtime_atomic__ptr_Uint32_Add(&runtime_runningPanicDefers, -1);
    panic = p->link;
    v4 = gp;
    v7 = saveOpenDeferState;
    v8 = sp;
    retpc = pc;
  }

  startSP = v8;

LABEL_xA630:
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = panic;
    v1[1] = v4->_panic;
  }

  v4->_panic = panic;
  if ( !panic )
  {
    v4->sig = 0;
  }

  if ( !v4->param )
  {
    if ( v7 )
    {
      p_savedOpenDeferState = (runtime_savedOpenDeferState *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_savedOpenDeferState);
      p_savedOpenDeferState->retpc = v22->retpc;
      p_savedOpenDeferState->deferBitsOffset = (char *)v22->deferBitsPtr - (char *)v22->sp;
      p_savedOpenDeferState->slotsOffset = (char *)v22->slotsPtr - (char *)v22->sp;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = p_savedOpenDeferState;
        v12 = gp;
        v1[1] = gp->param;
      }
      else
      {
        v12 = gp;
      }

      v12->param = p_savedOpenDeferState;
      v4 = v12;
    }

    if ( !startSP || (v_4 = v4->stack.lo, startSP >= v4->stack.lo) && startSP <= v4->stack.hi )
    {
      v4->sched.sp = startSP;
      v4->sched.pc = retpc;
      v4->sched.lr = 0;
      v4->sched.ret = 1;
      runtime_gogo();
    }

    v = v4->stack.hi;
    runtime_printlock();
    u.str = (uint8 *)"recover: ";
    u.len = 9;
    runtime_printstring(u);
    runtime_printhex(startSP);
    ua.str = (uint8 *)" not in [";
    ua.len = 9;
    runtime_printstring(ua);
    runtime_printhex(v_4);
    runtime_printstring((string)(*(unsigned int *)asc_4A838 | 0x200000000LL));
    runtime_printhex(v);
    runtime_printstring((string)(*(unsigned int *)"M\x89" | 0x200000000LL));
    runtime_printunlock();
    ub.str = (uint8 *)"bad recovery";
    ub.len = 12;
    runtime_throw(ub);
  }

  uc.str = (uint8 *)"unexpected gp.param";
  uc.len = 19;
  runtime_throw(uc);
}
