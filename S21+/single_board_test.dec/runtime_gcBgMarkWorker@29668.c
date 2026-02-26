// runtime.gcBgMarkWorker
void __gostk __noreturn runtime_gcBgMarkWorker(chan_struct__0 ready)
{
  uint8 **v1; // r8
  runtime_g_0 *v2; // r10
  uintptr stackguard0; // r1
  runtime_m_0 *m; // r0
  uint8 *str; // r1
  uint8 *v6; // r1
  runtime_g_0 *v7; // r0
  runtime_m_0 *v8; // r1
  runtime_gcBgMarkWorkerNode *v9; // r2
  uint8 *v10; // r4
  runtime_gcBgMarkWorkerNode *elem; // [sp+8h] [bp-54h]
  unsigned int now_low4; // [sp+1Ch] [bp-40h] BYREF
  runtime_gcBgMarkWorkerNode *node; // [sp+44h] [bp-18h]
  runtime_g_0 *gp; // [sp+48h] [bp-14h]

  stackguard0 = v2->stackguard0;
  gp = v2;
  m = v2->m;
  m->preemptoff.len = 14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    str = m->preemptoff.str;
    runtime_gcWriteBarrier1();
    *v1 = v6;
  }

  m->preemptoff.str = (uint8 *)"GC worker init";
  elem = (runtime_gcBgMarkWorkerNode *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_gcBgMarkWorkerNode);
  v7 = gp;
  v8 = gp->m;
  v9 = elem;
  v8->preemptoff.len = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = v8->preemptoff.str;
    runtime_gcWriteBarrier1();
    *v1 = v10;
  }

  node = v9;
  v8->preemptoff.str = nullptr;
  v9->gp = (runtime_guintptr)v7;
  ++v2->m->locks;
  v9->m = (runtime_muintptr)v2->m;
  runtime_chansend1((runtime_hchan_0 *)ready, &now_low4);
  runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_323550, node, 26u, 10u, 0);
}
