// runtime.sigtrampgo
void __gostk runtime_sigtrampgo(uint32 sig, runtime_siginfo *info, void *ctx)
{
  int v3; // r10
  runtime_m_0 *m; // r1
  bool v5; // r0
  runtime_g_0 *v6; // r1
  uintptr *v7; // r0
  uintptr hi; // r2
  uintptr v9; // r1
  bool v10; // zf
  uint32 pc; // [sp+4h] [bp-34h]
  bool setStack; // [sp+17h] [bp-21h]
  runtime_gsignalStack gsigStack; // [sp+18h] [bp-20h] BYREF
  runtime_g_0 *gp; // [sp+2Ch] [bp-Ch]
  runtime_sigctxt c; // [sp+30h] [bp-8h] BYREF
  char v16; // [sp+38h] [bp+0h] BYREF

  if ( !runtime_sigfwdgo(sig, info, ctx) )
  {
    c.info = info;
    c.ctxt = ctx;
    gp = runtime_sigFetchG(&c);
    runtime_setg();
    if ( !gp || (m = gp->m) != nullptr && m->isExtraInC )
    {
      v9 = sig;
      if ( sig == 27 )
      {
        if ( runtime_validSIGPROF(nullptr, &c) )
        {
          runtime_sigprofNonGoPC(*((_DWORD *)c.ctxt + 23));
        }
      }
      else
      {
        if ( sig == 23 )
        {
          if ( !runtime_debug.asyncpreemptoff )
          {
            return;
          }

          v10 = gp == nullptr;
        }
        else
        {
          v10 = gp == nullptr;
        }

        if ( !v10 )
        {
          runtime_setg();
          v9 = sig;
        }

        runtime_badsignal(v9, &c);
        if ( gp )
        {
          runtime_setg();
        }
      }
    }
    else
    {
      pc = (uint32)m->gsignal;
      runtime_setg();
      ((void (__fastcall *)(_DWORD, runtime_gsignalStack *))loc_8ECBC)(0, &gsigStack);
      v5 = runtime_adjustSignalStack(sig, gp->m, &gsigStack);
      v6 = gp;
      if ( v5 )
      {
        gp->m->gsignal->stktopsp = (uintptr)&v16;
      }

      setStack = v5;
      if ( v6->stackguard0 == -1234 )
      {
        runtime_signalDuringFork(sig);
      }

      runtime_sighandler(sig, info, ctx, v6);
      runtime_setg();
      if ( setStack )
      {
        v7 = *(uintptr **)(*(_DWORD *)(v3 + 24) + 48);
        hi = gsigStack.stack.hi;
        *v7 = gsigStack.stack.lo;
        v7[1] = hi;
        v7[2] = gsigStack.stackguard0;
        v7[3] = gsigStack.stackguard1;
        v7[17] = gsigStack.stktopsp;
      }
    }
  }
}
