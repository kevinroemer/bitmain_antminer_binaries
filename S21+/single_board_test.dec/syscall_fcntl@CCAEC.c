// syscall.fcntl
retval_CCAEC __gostk syscall_fcntl(int fd, int cmd, int arg)
{
  int v3; // r10
  int v4; // r1
  uintptr r1; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_CEAC4 v8; // [sp+14h] [bp-10h]
  retval_CCAEC result; // [sp+34h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v8 = syscall_Syscall(55u, fd, cmd, arg);
  r1 = v8.r1;
  if ( !v8.err )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_xBAC;
  }

  if ( v8.err > 2 )
  {
    if ( v8.err == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_xBAC;
    }

    if ( v8.err == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_xBAC;
    }

LABEL_xB8C:
    data = runtime_convT32(v8.err);
    r1 = v8.r1;
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xBAC;
  }

  if ( v8.err != 2 )
  {
    goto LABEL_xB8C;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_xBAC:
  result.val = r1;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
