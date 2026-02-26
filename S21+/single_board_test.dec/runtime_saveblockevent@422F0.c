// runtime.saveblockevent
void __gostk runtime_saveblockevent(int64 cycles, int64 rate, int skip, int which)
{
  runtime_g_0 *v4; // r10
  uintptr stackguard0; // r1
  runtime_m_0 *m; // r1
  runtime_g_0 *curg; // r2
  unsigned int v8; // r0
  unsigned int cap; // r2
  int32 locks; // r1
  string cyclesa; // [sp+4h] [bp-24h]
  int64 cyclesb; // [sp+4h] [bp-24h]
  _slice_uintptr v13; // [sp+14h] [bp-14h]
  runtime_m_0 *mp; // [sp+24h] [bp-4h]

  stackguard0 = v4->stackguard0;
  if ( runtime_debug.profstackdepth )
  {
    if ( skip > 5 )
    {
      runtime_printlock();
      cyclesa.str = (uint8 *)"requested skip=";
      cyclesa.len = 15;
      runtime_printstring(cyclesa);
      runtime_printint(skip);
      runtime_printunlock();
      LODWORD(cyclesb) = "invalid skip value";
      HIDWORD(cyclesb) = 18;
      runtime_throw((string)cyclesb);
    }

    ++v4->m->locks;
    m = v4->m;
    mp = m;
    curg = m->curg;
    if ( !curg || v4 == curg )
    {
      v8 = runtime_callers(skip, m->profStack);
    }
    else
    {
      v8 = runtime_gcallers(m->curg, skip, m->profStack);
    }

    cap = mp->profStack.cap;
    if ( v8 > cap )
    {
      runtime_panicSliceAcap();
    }

    v13.array = mp->profStack.array;
    *(_QWORD *)&v13.len = __PAIR64__(cap, v8);
    runtime_saveBlockEventStack(cycles, rate, v13, which);
    locks = mp->locks;
    mp->locks = locks - 1;
    if ( locks == 1 && v4->preempt )
    {
      v4->stackguard0 = -1314;
    }
  }
}
