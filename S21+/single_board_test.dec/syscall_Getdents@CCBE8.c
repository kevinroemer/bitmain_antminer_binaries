// syscall.Getdents
retval_CCBE8 __gostk syscall_Getdents(int fd, _slice_uint8 buf)
{
  int v2; // r10
  int v3; // r1
  uint8 *a2; // r1
  uintptr r1; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_CEAC4 v8; // [sp+14h] [bp-14h]
  retval_CCBE8 result; // [sp+3Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( buf.len )
  {
    a2 = buf.array;
  }
  else
  {
    a2 = (uint8 *)&syscall__zero;
  }

  v8 = syscall_Syscall(217u, fd, (uintptr)a2, buf.len);
  r1 = v8.r1;
  if ( !v8.err )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_xCBC;
  }

  if ( v8.err > 2 )
  {
    if ( v8.err == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_xCBC;
    }

    if ( v8.err == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_xCBC;
    }

LABEL_xC9C:
    data = runtime_convT32(v8.err);
    r1 = v8.r1;
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xCBC;
  }

  if ( v8.err != 2 )
  {
    goto LABEL_xC9C;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_xCBC:
  result.n = r1;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
