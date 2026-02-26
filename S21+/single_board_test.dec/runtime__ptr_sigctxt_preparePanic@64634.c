// runtime.(*sigctxt).preparePanic
void __gostk runtime__ptr_sigctxt_preparePanic(runtime_sigctxt *c, uint32 sig, runtime_g_0 *gp)
{
  int v3; // r10
  int v4; // r1
  _DWORD *ctxt; // r1
  _DWORD *v6; // r2
  runtime_sigctxt *v7; // r0
  uintptr pc; // [sp+14h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  ctxt = c->ctxt;
  v6 = (_DWORD *)(ctxt[21] - 4);
  ctxt[21] = v6;
  *v6 = *((_DWORD *)c->ctxt + 22);
  pc = gp->sigpc;
  if ( runtime_shouldPushSigpanic(gp, pc, *((_DWORD *)c->ctxt + 22)) )
  {
    v7 = c;
    *((_DWORD *)c->ctxt + 22) = pc;
  }
  else
  {
    v7 = c;
  }

  *((_DWORD *)v7->ctxt + 18) = gp;
  *((_DWORD *)v7->ctxt + 23) = runtime_sigpanic;
}
