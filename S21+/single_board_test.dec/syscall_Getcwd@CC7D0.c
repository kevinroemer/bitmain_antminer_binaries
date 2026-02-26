// syscall.Getcwd
retval_CC7D0 __gostk syscall_Getcwd(_slice_uint8 buf)
{
  int v1; // r10
  int v2; // r1
  uint8 *a1; // r1
  uintptr r1; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_CEAC4 v7; // [sp+14h] [bp-14h]
  retval_CC7D0 result; // [sp+38h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( buf.len )
  {
    a1 = buf.array;
  }
  else
  {
    a1 = (uint8 *)&syscall__zero;
  }

  v7 = syscall_Syscall(183u, (uintptr)a1, buf.len, 0);
  r1 = v7.r1;
  if ( !v7.err )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_xC8A4;
  }

  if ( v7.err > 2 )
  {
    if ( v7.err == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_xC8A4;
    }

    if ( v7.err == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_xC8A4;
    }

LABEL_xC884:
    data = runtime_convT32(v7.err);
    r1 = v7.r1;
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xC8A4;
  }

  if ( v7.err != 2 )
  {
    goto LABEL_xC884;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_xC8A4:
  result.n = r1;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
