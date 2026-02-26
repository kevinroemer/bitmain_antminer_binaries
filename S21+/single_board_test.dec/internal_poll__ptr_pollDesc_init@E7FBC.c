// internal/poll.(*pollDesc).init
error_0 __gostk internal_poll__ptr_pollDesc_init(internal_poll_pollDesc *pd, internal_poll_FD *fd)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  retval_8650C f; // [sp+8h] [bp-8h]
  error_0 result; // [sp+1Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  sync__ptr_Once_Do(&internal_poll_serverInit, (func)&off_323738);
  f = internal_poll_runtime_pollOpen(fd->Sysfd);
  if ( f._r1 )
  {
    if ( f._r1 > 2u )
    {
      if ( f._r1 == 11 )
      {
        tab = internal_poll_errEAGAIN.tab;
        data = internal_poll_errEAGAIN.data;
        goto LABEL_xE8064;
      }

      if ( f._r1 == 22 )
      {
        tab = internal_poll_errEINVAL.tab;
        data = internal_poll_errEINVAL.data;
        goto LABEL_xE8064;
      }
    }

    else if ( f._r1 == 2 )
    {
      tab = internal_poll_errENOENT.tab;
      data = internal_poll_errENOENT.data;

LABEL_xE8064:
      result.tab = tab;
      result.data = data;
      return result;
    }

    data = runtime_convT32(f._r1);
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xE8064;
  }

  pd->runtimeCtx = (uintptr)f._r0;
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
