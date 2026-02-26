// runtime.setsig
void __gostk runtime_setsig(uint32 i, uintptr fn)
{
  uintptr v2; // r0
  runtime_sigactiont v3; // [sp+10h] [bp-14h] BYREF

  ((void (__fastcall *)(_DWORD, runtime_sigactiont *))loc_8ECBC)(0, &v3);
  v3.sa_flags = 402653188;
  v3.sa_mask = -1;
  if ( (void (__gostk *)(uint32, runtime_siginfo *, void *, runtime_g_0 *))fn == runtime_sighandler )
  {
    if ( runtime_iscgo )
    {
      v2 = (uintptr)runtime_cgoSigtramp;
    }
    else
    {
      v2 = (uintptr)runtime_sigtramp;
    }
  }
  else
  {
    v2 = fn;
  }

  v3.sa_handler = v2;
  runtime_sysSigaction(i, &v3, nullptr);
}
