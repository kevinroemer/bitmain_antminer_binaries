// syscall.readlen
retval_CD210 __gostk syscall_readlen(int fd, uint8 *p, int np)
{
  int v3; // r10
  int v4; // r1
  uintptr r1; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_CEAC4 v8; // [sp+14h] [bp-14h]
  retval_CD210 result; // [sp+38h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v8 = syscall_Syscall(3u, fd, (uintptr)p, np);
  r1 = v8.r1;
  if ( !v8.err )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_x2D8;
  }

  if ( v8.err > 2 )
  {
    if ( v8.err == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_x2D8;
    }

    if ( v8.err == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_x2D8;
    }

LABEL_x2B8:
    data = runtime_convT32(v8.err);
    r1 = v8.r1;
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_x2D8;
  }

  if ( v8.err != 2 )
  {
    goto LABEL_x2B8;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_x2D8:
  result.n = r1;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
