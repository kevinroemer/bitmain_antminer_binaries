// syscall.getgroups
retval_CD700 __gostk syscall_getgroups(int n, unsigned int *list)
{
  int v2; // r10
  int v3; // r1
  uintptr r1; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_CEA14 v7; // [sp+14h] [bp-14h]
  retval_CD700 result; // [sp+34h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v7 = syscall_RawSyscall(205u, n, (uintptr)list, 0);
  r1 = v7.r1;
  if ( !v7.err )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_xD7C8;
  }

  if ( v7.err > 2 )
  {
    if ( v7.err == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_xD7C8;
    }

    if ( v7.err == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_xD7C8;
    }

LABEL_xD7A8:
    data = runtime_convT32(v7.err);
    r1 = v7.r1;
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xD7C8;
  }

  if ( v7.err != 2 )
  {
    goto LABEL_xD7A8;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_xD7C8:
  result.nn = r1;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
