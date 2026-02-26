// runtime.initsig
void __gostk runtime_initsig(bool preinit)
{
  bool v1; // zf
  uint32 j; // r0
  int32 flags; // r2
  uint32 sig; // r2
  uint32 v5; // r3
  uint32 v6; // r2
  uintptr v7; // r4
  uint32 v8; // r0
  runtime_sigactiont old; // [sp+10h] [bp-18h] BYREF
  uint32 i; // [sp+24h] [bp-4h]

  if ( !preinit )
  {
    runtime_signalsOK = 1;
  }

  if ( runtime_isarchive )
  {
    v1 = !preinit;
    goto LABEL_x4740;
  }

  if ( runtime_islibrary )
  {
    v1 = !preinit;

LABEL_x4740:
    if ( v1 )
    {
      return;
    }
  }

  for ( j = 0; j < 65; ++j )
  {
    flags = runtime_sigtable[j].flags;
    if ( flags )
    {
      if ( (flags & 0x10) == 0 )
      {
        i = j;
        ((void (__fastcall *)(_DWORD, runtime_sigactiont *, uint32))loc_8ECBC)(0, &old, j);
        runtime_sysSigaction(sig, nullptr, &old);
        v5 = i;
        runtime_fwdSig[i] = old.sa_handler;
        if ( runtime_sigInstallGoHandler(v5) )
        {
          v8 = i;
          runtime_handlingSig[i] = 1;
          runtime_setsig(v8, (uintptr)runtime_sighandler);
          j = i;
        }
        else
        {
          v6 = i;
          v7 = runtime_fwdSig[i];
          if ( v7 )
          {
            if ( v7 == 1 )
            {
              runtime_sigInitIgnored(i);
            }
            else
            {
              runtime_setsigstack(i);
            }

            v6 = i;
          }

          j = v6;
        }
      }
    }
  }
}
