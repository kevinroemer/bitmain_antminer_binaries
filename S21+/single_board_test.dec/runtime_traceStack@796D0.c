// runtime.traceStack
uint64 __gostk runtime_traceStack(int skip, runtime_g_0 *gp, uintptr gen)
{
  runtime_g_0 *v3; // r10
  uintptr stackguard0; // r1
  runtime_g_0 *curg; // r3
  runtime_m_0 *m; // r0
  int v7; // r0
  string v8; // [sp+4h] [bp-234h]
  string v9; // [sp+4h] [bp-234h]
  string v10; // [sp+4h] [bp-234h]
  string v11; // [sp+4h] [bp-234h]
  unsigned __int8 wr[4]; // [sp+8h] [bp-230h]
  _slice_uintptr wra; // [sp+8h] [bp-230h]
  _slice_uintptr wrb; // [sp+8h] [bp-230h]
  _slice_uintptr pcbuf; // [sp+Ch] [bp-22Ch]
  uint32 status; // [sp+1Ch] [bp-21Ch]
  _DWORD v17[128]; // [sp+20h] [bp-218h] BYREF
  __int32 len; // [sp+220h] [bp-18h]
  unsigned int goid_high; // [sp+224h] [bp-14h]
  unsigned int v; // [sp+228h] [bp-10h]
  runtime_m_0 *v_4; // [sp+22Ch] [bp-Ch]
  runtime_g_0 *gp_0; // [sp+230h] [bp-8h]
  string s; // [sp+234h] [bp-4h]

  stackguard0 = v3->stackguard0;
  memset(v17, 0, 252);
  curg = gp;
  if ( gp )
  {
    m = nullptr;
  }
  else
  {
    m = v3->m;
    curg = m->curg;
  }

  gp_0 = curg;
  if ( runtime_debug.traceCheckStackOwnership && curg )
  {
    v_4 = m;
    internal_runtime_atomic_Load();
    if ( (*(_WORD *)wr & 0x1000) != 0 )
    {
      curg = gp_0;
      goto LABEL_x9798;
    }

    status = *(_DWORD *)wr;
    if ( (unsigned __int8)(runtime_goStatusToTraceGoStatus(*(uint32 *)wr, gp_0->waitreason) - 2) > 1u )
    {
      curg = gp_0;
    }
    else
    {
      curg = gp_0;
      if ( v3 == gp_0 || gp_0 == v_4->curg )
      {
        goto LABEL_x9798;
      }
    }

    if ( status < 10 )
    {
      v = curg->goid;
      goid_high = HIDWORD(curg->goid);
      s.str = runtime_gStatusStrings[status].str;
      len = runtime_gStatusStrings[status].len;
      runtime_printlock();
      v8.str = (uint8 *)"runtime: gp=";
      v8.len = 12;
      runtime_printstring(v8);
      runtime_printpointer(gp_0);
      v9.str = (uint8 *)" gp.goid=";
      v9.len = 9;
      runtime_printstring(v9);
      runtime_printuint(__PAIR64__(goid_high, v));
      v10.str = (uint8 *)" status=";
      v10.len = 8;
      runtime_printstring(v10);
      runtime_printstring((string)__PAIR64__(len, (unsigned int)s.str));
      runtime_printnl();
      runtime_printunlock();
      v11.str = (uint8 *)"attempted to trace stack of a goroutine this thread does not own";
      v11.len = 64;
      runtime_throw(v11);
    }

    runtime_panicIndexU();
  }

LABEL_x9798:
  v17[0] = -1;
  if ( v3 == curg )
  {
    wra.array = &v17[1];
    *(_QWORD *)&wra.len = 545460846719LL;
    v7 = runtime_callers(skip + 1, wra) + 1;
    curg = gp_0;
  }

  else if ( curg )
  {
    pcbuf.array = &v17[1];
    *(_QWORD *)&pcbuf.len = 545460846719LL;
    v7 = runtime_gcallers(curg, skip, pcbuf) + 1;
    curg = gp_0;
  }
  else
  {
    v7 = 1;
  }

  if ( v7 > 0 )
  {
    --v7;
  }

  if ( v7 > 0 && HIDWORD(curg->goid) == 0 && LODWORD(curg->goid) == 1 )
  {
    --v7;
  }

  if ( (unsigned int)v7 > 128 )
  {
    runtime_panicSliceAlen();
  }

  wrb.array = v17;
  *(_QWORD *)&wrb.len = (unsigned int)v7 | 0x8000000000LL;
  return runtime__ptr_traceStackTable_put(&runtime_trace.stackTab[gen & 1], wrb);
}
