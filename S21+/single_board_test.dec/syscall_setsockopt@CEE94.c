// syscall.setsockopt
error_0 __gostk syscall_setsockopt(int s, int level, int name, void *val, uintptr vallen)
{
  int v5; // r10
  int v6; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  unsigned int v9; // [sp+28h] [bp-8h]
  error_0 err; // [sp+48h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  v9 = syscall_Syscall6(294u, s, level, name, (uintptr)val, vallen, 0).err;
  if ( !v9 )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_xF64;
  }

  if ( v9 > 2 )
  {
    if ( v9 == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_xF64;
    }

    if ( v9 == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_xF64;
    }

LABEL_xF48:
    data = runtime_convT32(v9);
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xF64;
  }

  if ( v9 != 2 )
  {
    goto LABEL_xF48;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_xF64:
  err.tab = tab;
  err.data = data;
  return err;
}
