// runtime.(*unwinder).initAt
// local variable allocation has failed, the output may be wrong!
void __gostk runtime__ptr_unwinder_initAt(
        runtime_unwinder *u,
        uintptr pc0,
        uintptr sp0,
        uintptr lr0,
        runtime_g_0 *gp,
        unsigned __int8 flags)
{
  runtime_g_0 *v6; // r10
  uintptr stackguard0; // r1
  uintptr syscallpc; // r4
  uintptr lr; // r5
  uintptr sp; // r3
  uintptr *v11; // r3
  signed __int32 v12; // r4
  int v13; // r0
  int v14; // r0
  int v15; // r3
  bool v16; // r0
  unsigned __int8 v17; // r2
  string pc; // [sp+4h] [bp-74h]
  string pca; // [sp+4h] [bp-74h]
  string pcb; // [sp+4h] [bp-74h]
  string pcc; // [sp+4h] [bp-74h]
  runtime_funcInfo_1 innermost; // [sp+8h] [bp-70h]
  runtime_stkframe frame; // [sp+14h] [bp-64h] BYREF
  unsigned int goid_high; // [sp+38h] [bp-40h]
  unsigned int v; // [sp+3Ch] [bp-3Ch]
  uint64 v_4; // [sp+40h] [bp-38h] OVERLAPPED
  _BYTE v27[36]; // [sp+48h] [bp-30h] BYREF
  int v28; // [sp+6Ch] [bp-Ch]
  signed __int32 v29; // [sp+70h] [bp-8h]
  unsigned __int8 v30; // [sp+75h] [bp-3h]

  stackguard0 = v6->stackguard0;
  if ( v6 == gp && v6 == v6->m->curg )
  {
    goto LABEL_xADC;
  }

  if ( pc0 == -1 )
  {
    if ( sp0 == -1 )
    {
      if ( gp->syscallsp )
      {
        syscallpc = gp->syscallpc;
        lr = 0;
      }
      else
      {
        syscallpc = gp->sched.pc;
        sp = gp->sched.sp;
        lr = gp->sched.lr;
      }
    }
    else
    {
      syscallpc = -1;
      lr = lr0;
    }
  }
  else
  {
    syscallpc = pc0;
    lr = lr0;
  }

  ((void (__fastcall *)(_DWORD, runtime_stkframe *))loc_8ECAC)(0, &frame);
  frame.pc = syscallpc;
  frame.sp = (uintptr)v11;
  frame.lr = lr;
  if ( !syscallpc )
  {
    frame.pc = *v11;
    frame.lr = 0;
  }

  v_4 = __PAIR64__(syscallpc, (unsigned int)v11);
  if ( runtime_goarm[0] < 7u && (frame.pc & 0xFFFF0000) == 4294901760 )
  {
    frame.pc = frame.lr;
    frame.lr = 0;
  }

  innermost = runtime_findfunc(frame.pc);
  if ( !innermost._func )
  {
    v17 = flags;
    if ( (flags & 2) == 0 )
    {
      v = gp->goid;
      goid_high = HIDWORD(gp->goid);
      HIDWORD(v_4) = frame.pc;
      runtime_printlock();
      pc.str = (uint8 *)"runtime: g ";
      pc.len = 11;
      runtime_printstring(pc);
      runtime_printuint(__PAIR64__(goid_high, v));
      runtime_printstring((string)(*(unsigned int *)"[\x8C0" | 0x400000000LL));
      runtime_printpointer(gp);
      pca.str = (uint8 *)": unknown pc ";
      pca.len = 13;
      runtime_printstring(pca);
      runtime_printhex(HIDWORD(v_4));
      runtime_printnl();
      runtime_printunlock();
      runtime_tracebackHexdump(gp->stack, &frame, 0);
      v17 = flags;
    }

    if ( (v17 & 3) != 0 )
    {
      ((void (__fastcall *)(_DWORD, runtime_unwinder *))loc_8ECA0)(0, u);
      return;
    }

    pcb.str = (uint8 *)"unknown pc";
    pcb.len = 10;
    runtime_throw(pcb);

LABEL_xADC:
    pcc.str = (uint8 *)"cannot trace user goroutine on its own stack";
    pcc.len = 44;
    runtime_throw(pcc);
  }

  frame.fn = innermost;
  v12 = gp->cgoCtxt.len - 1;
  v13 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECA0)(0, v27);
  v14 = ((int (__fastcall *)(int, runtime_stkframe *, _BYTE *))loc_8F08C)(v13, &frame, v27);
  v28 = v15;
  v29 = v12;
  v30 = flags;
  ((void (__fastcall *)(int, _BYTE *, runtime_unwinder *))loc_8F074)(v14, v27, u);
  v16 = HIDWORD(v_4) == frame.pc && v_4 == __PAIR64__(gp->syscallpc, frame.sp) && (_DWORD)v_4 == gp->syscallsp;
  runtime__ptr_unwinder_resolveInternal(u, 1, v16);
}
