// runtime.raisebadsignal
void __gostk runtime_raisebadsignal(uint32 sig, runtime_sigctxt *c)
{
  int v2; // r10
  int v3; // r1
  uint32 v4; // r0
  uintptr v5; // r2
  int32 flags; // r1
  bool v7; // zf
  int32 si_code; // r0
  uintptr fn; // [sp+8h] [bp-8h]
  uintptr handler; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sig;
  if ( sig != 27 )
  {
    if ( sig < 65 )
    {
      internal_runtime_atomic_Loaduintptr();
      v4 = sig;
      v5 = fn;
      flags = runtime_sigtable[sig].flags;
    }
    else
    {
      v5 = 0;
      LOWORD(flags) = 0;
    }

    if ( v5 != 1 )
    {
      handler = v5;
      if ( v5 || (flags & 0x100) == 0 )
      {
        runtime_unblocksig(v4);
        runtime_setsig(sig, handler);
        if ( runtime_isarchive )
        {
          v7 = handler == 0;
        }
        else
        {
          if ( !runtime_islibrary )
          {
            goto LABEL_x5FE0;
          }

          v7 = handler == 0;
        }

        if ( v7 )
        {
          si_code = c->info->siginfoFields.si_code;
          if ( si_code )
          {
            if ( si_code != -6 )
            {
              return;
            }
          }
        }

LABEL_x5FE0:
        runtime_raise();
        runtime_usleep();
        runtime_setsig(sig, (uintptr)runtime_sighandler);
      }
    }
  }
}
