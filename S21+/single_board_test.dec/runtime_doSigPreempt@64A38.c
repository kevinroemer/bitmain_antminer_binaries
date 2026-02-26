// runtime.doSigPreempt
void __gostk runtime_doSigPreempt(runtime_g_0 *gp, runtime_sigctxt *ctxt)
{
  int v2; // r10
  int v3; // r1
  _DWORD *v4; // r3
  _DWORD *v5; // r4
  runtime_m_0 *m; // r1
  int g0_low; // r11
  runtime_g_0 *g0; // r11
  retval_4C028 v9; // [sp+14h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( runtime_wantAsyncPreempt(gp) )
  {
    v9 = runtime_isAsyncSafePoint(
           gp,
           *((_DWORD *)ctxt->ctxt + 23),
           *((_DWORD *)ctxt->ctxt + 21),
           *((_DWORD *)ctxt->ctxt + 22));
    if ( v9._r0 )
    {
      v4 = ctxt->ctxt;
      v5 = (_DWORD *)(v4[21] - 4);
      v4[21] = v5;
      *v5 = *((_DWORD *)ctxt->ctxt + 22);
      *((_DWORD *)ctxt->ctxt + 22) = v9._r1;
      *((_DWORD *)ctxt->ctxt + 23) = runtime_asyncPreempt;
    }
  }

  m = gp->m;
  g0_low = SLOBYTE(m->g0);
  internal_runtime_atomic__ptr_Uint32_Add(&m->preemptGen, 1);
  g0 = gp->m->g0;
  internal_runtime_atomic_Store();
}
