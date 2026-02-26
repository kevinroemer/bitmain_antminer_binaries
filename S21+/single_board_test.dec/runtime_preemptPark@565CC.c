// runtime.preemptPark
void __gostk __noreturn runtime_preemptPark(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  int lo_low; // r11
  runtime_g_0 *v4; // r0
  runtime_traceLocker v5; // r0
  string pc; // [sp+4h] [bp-20h]
  string pca; // [sp+4h] [bp-20h]
  string pcb; // [sp+4h] [bp-20h]
  string pcc; // [sp+4h] [bp-20h]
  string pcd; // [sp+4h] [bp-20h]
  uint32 old; // [sp+8h] [bp-1Ch]
  runtime_funcInfo_1 olda; // [sp+8h] [bp-1Ch]
  string newval; // [sp+Ch] [bp-18h]
  uintptr gen; // [sp+18h] [bp-Ch]
  runtime_m_0 *tl; // [sp+1Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 12);
  lo_low = SLOBYTE(gp->stack.lo);
  internal_runtime_atomic_Load();
  if ( (old & 0xFFFFEFFF) == 2 )
  {
    v4 = gp;
    if ( !gp->asyncSafePoint )
    {
      goto LABEL_x63C;
    }

    olda = runtime_findfunc(gp->sched.pc);
    if ( olda._func )
    {
      if ( (olda._func->flag & 2) == 0 )
      {
        v4 = gp;

LABEL_x63C:
        runtime_casGToPreemptScan(v4, 2u, 4105u);
        *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v1 + 24) + 108) + 24) = 0;
        *(_DWORD *)(*(_DWORD *)(v1 + 24) + 108) = 0;
        if ( runtime_trace.enabled )
        {
          v5 = runtime_traceAcquireEnabled();
        }
        else
        {
          v5 = 0;
        }

        gen = v5.gen;
        tl = v5.mp;
        if ( v5.gen )
        {
          runtime_traceLocker_GoPark(v5, 11u, 0);
        }

        runtime_casfrom_Gscanstatus(gp, 4105u, 9u);
        if ( gen )
        {
          runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl));
        }

        runtime_schedule();
      }

      newval = runtime__ptr_moduledata_funcName(olda.datap, olda._func->nameOff);
      runtime_printlock();
      pc.str = (uint8 *)"runtime: unexpected SPWRITE function ";
      pc.len = 37;
      runtime_printstring(pc);
      runtime_printstring(newval);
      pca.str = (uint8 *)" in async preempt\n";
      pca.len = 18;
      runtime_printstring(pca);
      runtime_printunlock();
      pcb.str = (uint8 *)"preempt SPWRITE";
      pcb.len = 15;
      runtime_throw(pcb);
    }

    pcc.str = (uint8 *)"preempt at unknown pc";
    pcc.len = 21;
    runtime_throw(pcc);
  }

  runtime_dumpgstatus(gp);
  pcd.str = (uint8 *)"bad g status";
  pcd.len = 12;
  runtime_throw(pcd);
}
