// runtime.copystack
void __gostk runtime_copystack(runtime_g_0 *gp, uintptr newsize)
{
  int v2; // r10
  int v3; // r1
  uintptr lo; // r1
  uintptr sp; // r3
  runtime_p_0 *v6; // r4
  unsigned int v7; // r7
  _BYTE *v8; // r1
  uintptr v9; // r0
  uintptr v10; // r3
  runtime_g_0 *v11; // r4
  _DWORD *p_g; // r5
  uintptr v13; // r6
  runtime_sudog_0 *i; // r5
  char *elem; // r6
  char *ctxt; // r1
  runtime__panic_0 *panic; // r1
  uintptr v18; // r2
  uintptr v19; // r3
  runtime_g_0 *v20; // r2
  _BYTE *v21; // r1
  uintptr v22; // r0
  string c; // [sp+4h] [bp-70h]
  string ca; // [sp+4h] [bp-70h]
  string cb; // [sp+4h] [bp-70h]
  runtime_stack pp; // [sp+8h] [bp-6Ch]
  uintptr ncopy; // [sp+1Ch] [bp-58h]
  runtime_unwinder u; // [sp+20h] [bp-54h] BYREF
  runtime_adjustinfo adjinfo; // [sp+50h] [bp-24h] BYREF
  uintptr v30; // [sp+60h] [bp-14h]
  uintptr v31; // [sp+64h] [bp-10h]
  uintptr v32; // [sp+68h] [bp-Ch]
  uintptr hi; // [sp+6Ch] [bp-8h]
  runtime_stack stk; // [sp+70h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( gp->syscallsp )
  {
LABEL_x7A8:
    cb.str = (uint8 *)"stack growth not allowed in system call";
    cb.len = 39;
    runtime_throw(cb);
  }

  lo = gp->stack.lo;
  if ( !gp->stack.lo )
  {
    ca.str = (uint8 *)"nil stackbase";
    ca.len = 13;
    runtime_throw(ca);
    goto LABEL_x7A8;
  }

  stk.lo = gp->stack.lo;
  hi = gp->stack.hi;
  sp = gp->sched.sp;
  v6 = *(runtime_p_0 **)(*(_DWORD *)(v2 + 24) + 116);
  v32 = hi - lo;
  ncopy = hi - sp;
  v7 = (newsize - (unsigned __int64)(hi - lo)) >> 32;
  runtime__ptr_gcControllerState_addScannableStack(&runtime_gcController, v6, newsize - (unsigned __int64)(hi - lo));
  pp = runtime_stackalloc(newsize);
  v8 = (_BYTE *)pp.lo;
  if ( runtime_stackPoisonCopy )
  {
    while ( (unsigned int)v8 < pp.hi )
    {
      *v8++ = -3;
    }

    v8 = (_BYTE *)pp.lo;
  }

  v31 = pp.hi;
  v30 = (uintptr)v8;
  adjinfo.sghi = 0;
  v9 = stk.lo;
  adjinfo.old.lo = stk.lo;
  v10 = hi;
  adjinfo.old.hi = hi;
  adjinfo.delta = pp.hi - hi;
  v11 = gp;
  if ( gp->activeStackChans )
  {
    p_g = &gp->waiting->g;
    v13 = 0;
    while ( p_g )
    {
      v7 = *(unsigned __int16 *)(p_g[13] + 12) + p_g[3];
      if ( v9 > v7 || v10 <= v7 || v13 >= v7 )
      {
        v7 = v13;
      }

LABEL_x700:
      p_g = (_DWORD *)p_g[11];
      v13 = v7;
    }

    adjinfo.sghi = v13;
    runtime_syncadjustsudogs(gp, ncopy, &adjinfo);
  }
  else
  {
    p_g = (_DWORD *)newsize;
    if ( newsize < v32 )
    {
      internal_runtime_atomic_Load8();
      if ( LOBYTE(pp.lo) )
      {
        c.str = (uint8 *)"racy sudog adjustment due to parking on channel";
        c.len = 47;
        runtime_throw(c);
        goto LABEL_x700;
      }

      v11 = gp;
    }

    for ( i = v11->waiting; i; i = i->waitlink )
    {
      elem = (char *)i->elem;
      if ( adjinfo.old.lo <= (unsigned int)elem && adjinfo.old.hi > (unsigned int)elem )
      {
        i->elem = &elem[adjinfo.delta];
      }
    }
  }

  runtime_memmove();
  ctxt = (char *)gp->sched.ctxt;
  if ( adjinfo.old.lo <= (unsigned int)ctxt && adjinfo.old.hi > (unsigned int)ctxt )
  {
    gp->sched.ctxt = &ctxt[adjinfo.delta];
  }

  runtime_adjustdefers(gp, &adjinfo);
  panic = gp->_panic;
  if ( adjinfo.old.lo <= (unsigned int)panic && adjinfo.old.hi > (unsigned int)panic )
  {
    gp->_panic = (runtime__panic_0 *)((char *)panic + adjinfo.delta);
  }

  if ( adjinfo.sghi )
  {
    adjinfo.sghi += adjinfo.delta;
  }

  v18 = v30;
  gp->stack.lo = v30;
  v19 = v31;
  gp->stack.hi = v31;
  gp->stackguard0 = v18 + 928;
  gp->sched.sp = v19 - ncopy;
  gp->stktopsp += adjinfo.delta;
  ((void (__fastcall *)(_DWORD, runtime_unwinder *, runtime_g_0 *))loc_8ECA0)(0, &u, gp);
  runtime__ptr_unwinder_initAt(&u, 4294967295u, 4294967295u, 4294967295u, v20, 0);
  while ( u.frame.pc )
  {
    runtime_adjustframe(&u.frame, &adjinfo);
    runtime__ptr_unwinder_next(&u);
  }

  if ( runtime_stackPoisonCopy )
  {
    v21 = (_BYTE *)stk.lo;
    v22 = hi;
    while ( (unsigned int)v21 < v22 )
    {
      *v21++ = -4;
    }
  }

  runtime_stackfree((runtime_stack)__PAIR64__(hi, stk.lo));
}
