// runtime.gopanic
void __gostk runtime_gopanic(interface__0 e)
{
  runtime_g_0 *v1; // r10
  uintptr v2; // lr
  uintptr stackguard0; // r1
  internal_abi_Type *type; // r0
  internal_godebug_runtimeStderr *data; // r1
  runtime_m_0 *m; // r2
  internal_abi_Type *v7; // r3
  void *v8; // r2
  runtime_m_0 *v9; // r0
  uintptr pc; // [sp+0h] [bp-54h]
  uintptr pca; // [sp+0h] [bp-54h]
  string g; // [sp+4h] [bp-50h]
  string ga; // [sp+4h] [bp-50h]
  string gb; // [sp+4h] [bp-50h]
  string gc; // [sp+4h] [bp-50h]
  string gd; // [sp+4h] [bp-50h]
  string ge; // [sp+4h] [bp-50h]
  string gf; // [sp+4h] [bp-50h]
  string gg; // [sp+4h] [bp-50h]
  string gh; // [sp+4h] [bp-50h]
  int32 delta; // [sp+8h] [bp-4Ch]
  retval_49D7C deltaa; // [sp+8h] [bp-4Ch]
  __int32 len; // [sp+10h] [bp-44h]
  internal_abi_Type *e__type_0; // [sp+14h] [bp-40h]
  runtime__panic_1 p; // [sp+18h] [bp-3Ch] BYREF
  runtime_g_0 *gp; // [sp+4Ch] [bp-8h]
  void *e_data_0; // [sp+50h] [bp-4h]
  char sp; // [sp+54h] [bp+0h] BYREF

  stackguard0 = v1->stackguard0;
  pc = v2;
  if ( e._type )
  {
    type = e._type;
    data = (internal_godebug_runtimeStderr *)e.data;
  }
  else
  {
    internal_runtime_atomic_Loadint32();
    if ( delta == 1 )
    {
      runtime__ptr_godebugInc_IncNonDefault(runtime_panicnil);
      type = e._type;
      data = (internal_godebug_runtimeStderr *)e.data;
    }
    else
    {
      type = &RTYPE__ptr_runtime_PanicNilError;
      data = &internal_godebug_stderr;
    }
  }

  e__type_0 = type;
  e_data_0 = data;
  m = v1->m;
  if ( v1 != m->curg )
  {
LABEL_x51C:
    runtime_printlock();
    gg.str = (uint8 *)"panic: ";
    gg.len = 7;
    runtime_printstring(gg);
    runtime_printunlock();
    runtime_printpanicval((interface__0)__PAIR64__((unsigned int)e_data_0, (unsigned int)e__type_0));
    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
    gh.str = (uint8 *)"panic on system stack";
    gh.len = 21;
    runtime_throw(gh);
  }

  if ( m->mallocing )
  {
LABEL_x4CC:
    runtime_printlock();
    ge.str = (uint8 *)"panic: ";
    ge.len = 7;
    runtime_printstring(ge);
    runtime_printunlock();
    runtime_printpanicval((interface__0)__PAIR64__((unsigned int)e_data_0, (unsigned int)e__type_0));
    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
    gf.str = (uint8 *)"panic during malloc";
    gf.len = 19;
    runtime_throw(gf);
    goto LABEL_x51C;
  }

  if ( m->preemptoff.len )
  {
LABEL_x41C:
    gp = v1;
    runtime_printlock();
    gb.str = (uint8 *)"panic: ";
    gb.len = 7;
    runtime_printstring(gb);
    runtime_printunlock();
    runtime_printpanicval((interface__0)__PAIR64__((unsigned int)e_data_0, (unsigned int)e__type_0));
    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
    runtime_printlock();
    gc.str = (uint8 *)"preempt off reason: ";
    gc.len = 20;
    runtime_printstring(gc);
    runtime_printunlock();
    v9 = v1->m;
    e_data_0 = v9->preemptoff.str;
    len = v9->preemptoff.len;
    runtime_printlock();
    runtime_printstring((string)__PAIR64__(len, (unsigned int)e_data_0));
    runtime_printunlock();
    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
    gd.str = (uint8 *)"panic during preemptoff";
    gd.len = 23;
    runtime_throw(gd);
    goto LABEL_x4CC;
  }

  if ( m->locks )
  {
    runtime_printlock();
    g.str = (uint8 *)"panic: ";
    g.len = 7;
    runtime_printstring(g);
    runtime_printunlock();
    runtime_printpanicval((interface__0)__PAIR64__((unsigned int)e_data_0, (unsigned int)e__type_0));
    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
    ga.str = (uint8 *)"panic holding locks";
    ga.len = 19;
    runtime_throw(ga);
    goto LABEL_x41C;
  }

  ((void (__fastcall *)(_DWORD, runtime__panic_1 *, internal_godebug_runtimeStderr *, internal_abi_Type *, uintptr))loc_8EC9C)(
    0,
    &p,
    data,
    type,
    pc);
  p.arg._type = v7;
  p.arg.data = v8;
  internal_runtime_atomic__ptr_Uint32_Add(&runtime_runningPanicDefers, 1);
  runtime__ptr__panic_start(&p, pca, &sp);
  while ( 1 )
  {
    deltaa = runtime__ptr__panic_nextDefer(&p);
    if ( !deltaa._r1 )
    {
      break;
    }

    (*deltaa._r0)();
  }

  if ( runtime_trace.enabled )
  {
    runtime_traceAdvance(0);
  }

  runtime_preprintpanics(&p);
  runtime_fatalpanic(&p);
  MEMORY[0] = 0;
}
