// runtime.sigfwdgo
bool __gostk runtime_sigfwdgo(uint32 sig, runtime_siginfo *info, void *ctx)
{
  int32 si_code; // r3
  runtime_m_0 *m; // r0
  uintptr fn; // [sp+8h] [bp-1Ch]
  runtime_g_0 *fna; // [sp+8h] [bp-1Ch]
  uintptr fwdFn; // [sp+14h] [bp-10h]
  int32 flags; // [sp+18h] [bp-Ch]
  runtime_sigctxt c; // [sp+1Ch] [bp-8h] BYREF

  if ( sig >= 65 )
  {
    return 0;
  }

  internal_runtime_atomic_Loaduintptr();
  fwdFn = fn;
  flags = runtime_sigtable[sig].flags;
  internal_runtime_atomic_Load();
  if ( !fn || !runtime_signalsOK )
  {
    if ( fn != 1 )
    {
      if ( fn )
      {
        runtime_sigfwd();
        return 1;
      }

      if ( (flags & 0x100) == 0 )
      {
        runtime_setsig(sig, 0);
        runtime_dieFromSignal(sig);
      }
    }

    return 1;
  }

  c.info = info;
  c.ctxt = ctx;
  si_code = info->siginfoFields.si_code;
  if ( (!si_code || si_code == -6 || (flags & 8) == 0) && sig != 13 )
  {
    return 0;
  }

  fna = runtime_sigFetchG(&c);
  if ( fna )
  {
    m = fna->m;
    if ( m )
    {
      if ( m->curg && !m->isExtraInC && !m->incgo )
      {
        return 0;
      }
    }
  }

  if ( fwdFn != 1 )
  {
    runtime_sigfwd();
  }

  return 1;
}
