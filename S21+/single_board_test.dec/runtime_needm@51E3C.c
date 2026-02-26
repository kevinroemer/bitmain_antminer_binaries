// runtime.needm
void __gostk runtime_needm(bool signal)
{
  runtime_traceLocker v1; // r0
  bool v2; // r0
  retval_525BC data; // [sp+4h] [bp-24h]
  uintptr gen; // [sp+14h] [bp-14h]
  _BYTE v5[8]; // [sp+18h] [bp-10h] BYREF
  runtime_traceLocker tl; // [sp+20h] [bp-8h]
  char v7; // [sp+28h] [bp+0h] BYREF

  if ( runtime_iscgo && !runtime_cgoHasExtraM )
  {
    runtime_writeErrData((uint8 *)"fatal error: cgo callback before cgo call\n", 42);
    runtime_exit();
  }

  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECC8)(0, v5);
  runtime_rtsigprocmask();
  runtime_sigblock(0);
  data = runtime_getExtraM();
  tl.gen = (uintptr)data.mp;
  data.mp->needextram = data.last;
  ((void (*)(void))loc_8F0C4)();
  data.mp = *(runtime_m_0 **)tl.gen;
  runtime_setg();
  runtime_callbackUpdateSystemStack((runtime_m_0 *)tl.gen, (uintptr)&v7, signal);
  *(_BYTE *)(tl.gen + 170) = 0;
  runtime_asminit();
  runtime_minit();
  if ( signal )
  {
    v1 = 0;
  }

  else if ( runtime_trace.enabled )
  {
    v1 = runtime_traceAcquireEnabled();
  }
  else
  {
    v1 = 0;
  }

  gen = v1.gen;
  tl.mp = v1.mp;
  runtime_casgstatus(*(runtime_g_0 **)(tl.gen + 108), 6u, 3u);
  internal_runtime_atomic_Xaddint32();
  v2 = signal;
  if ( !signal )
  {
    if ( gen )
    {
      runtime_traceLocker_GoCreateSyscall(
        (runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl.mp),
        *(runtime_g_0 **)(tl.gen + 108));
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl.mp));
      v2 = signal;
    }
  }

  *(_BYTE *)(tl.gen + 171) = v2;
}
