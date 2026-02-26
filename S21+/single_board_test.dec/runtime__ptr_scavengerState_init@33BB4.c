// runtime.(*scavengerState).init
void __gostk runtime__ptr_scavengerState_init(runtime_scavengerState_0 *s)
{
  runtime_timer **v1; // r8
  runtime_g_0 *v2; // r10
  uintptr stackguard0; // r1
  runtime_scavengerState_0 *v4; // r0
  runtime_timer *p_timer; // r1
  runtime_scavengerState_0 *v6; // r0
  char key; // t1
  PTR_funcinterface__comma__uintptr_comma__int64 f; // r3
  runtime_timer *v9; // r3
  runtime_scavengerState_0 *v10; // r0
  funcuintptr_uintptr_comma_int64 scavenge; // r1
  runtime_timer *v12; // r1
  func_bool shouldStop; // r1
  runtime_timer *v14; // r1
  func_int32 gomaxprocs; // r1
  runtime_timer *v16; // r1
  string typ; // [sp+4h] [bp-10h]

  stackguard0 = v2->stackguard0;
  v4 = s;
  if ( s->g )
  {
    typ.str = (uint8 *)"scavenger state is already wired";
    typ.len = 32;
    runtime_throw(typ);
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = (runtime_timer *)v2;
    v1[1] = (runtime_timer *)v4->g;
  }

  v4->g = v2;
  p_timer = (runtime_timer *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_timer);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = p_timer;
    v6 = s;
    v1[1] = (runtime_timer *)s->timer;
  }
  else
  {
    v6 = s;
  }

  v6->timer = (runtime_timer_0 *)p_timer;
  key = p_timer->mu.key;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    f = p_timer->f;
    runtime_gcWriteBarrier3();
    *v1 = v9;
    v1[1] = (runtime_timer *)v6;
    v1[2] = (runtime_timer *)p_timer->arg.data;
  }

  p_timer->f = (PTR_funcinterface__comma__uintptr_comma__int64)&off_323500;
  p_timer->arg.type = (void *)&RTYPE__ptr_runtime_scavengerState;
  p_timer->arg.data = v6;
  ((void (*)(void))loc_8F06C)();
  v10 = s;
  s->sleepRatio = 0.001;
  if ( !s->scavenge )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      scavenge = s->scavenge;
      runtime_gcWriteBarrier1();
      *v1 = v12;
    }

    v10->scavenge = (funcuintptr_uintptr_comma_int64)&off_323504;
  }

  if ( !v10->shouldStop )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      shouldStop = v10->shouldStop;
      runtime_gcWriteBarrier1();
      *v1 = v14;
    }

    v10->shouldStop = (func_bool)&off_323508;
  }

  if ( !v10->gomaxprocs )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      gomaxprocs = v10->gomaxprocs;
      runtime_gcWriteBarrier1();
      *v1 = v16;
    }

    v10->gomaxprocs = off_32350C;
  }
}
