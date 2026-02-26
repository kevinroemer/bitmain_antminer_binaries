// syscall.mmap2
retval_CE3E0 __gostk syscall_mmap2(uintptr addr, uintptr length, int prot, int flags, int fd, uintptr pageOffset)
{
  int v6; // r10
  int v7; // r1
  uintptr r1; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_CEB38 v11; // [sp+20h] [bp-10h]
  retval_CE3E0 result; // [sp+4Ch] [bp+1Ch]

  v7 = *(_DWORD *)(v6 + 8);
  v11 = syscall_Syscall6(192u, addr, length, prot, flags, fd, pageOffset);
  r1 = v11.r1;
  if ( !v11.err )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_x4B8;
  }

  if ( v11.err > 2 )
  {
    if ( v11.err == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_x4B8;
    }

    if ( v11.err == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_x4B8;
    }

LABEL_x498:
    data = runtime_convT32(v11.err);
    r1 = v11.r1;
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_x4B8;
  }

  if ( v11.err != 2 )
  {
    goto LABEL_x498;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_x4B8:
  result.xaddr = r1;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
