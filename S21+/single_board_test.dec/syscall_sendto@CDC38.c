// syscall.sendto
error_0 __gostk syscall_sendto(int s, _slice_uint8 buf, int flags, void *to, unsigned int addrlen)
{
  int v5; // r10
  int v6; // r1
  uint8 *a2; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  unsigned int val; // [sp+28h] [bp-Ch]
  error_0 err; // [sp+54h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( buf.len )
  {
    a2 = buf.array;
  }
  else
  {
    a2 = (uint8 *)&syscall__zero;
  }

  val = syscall_Syscall6(290u, s, (uintptr)a2, buf.len, flags, (uintptr)to, addrlen).err;
  if ( !val )
  {
    tab = nullptr;
    data = nullptr;
    goto LABEL_xD20;
  }

  if ( val > 2 )
  {
    if ( val == 11 )
    {
      tab = syscall_errEAGAIN.tab;
      data = syscall_errEAGAIN.data;
      goto LABEL_xD20;
    }

    if ( val == 22 )
    {
      tab = syscall_errEINVAL.tab;
      data = syscall_errEINVAL.data;
      goto LABEL_xD20;
    }

LABEL_xD04:
    data = runtime_convT32(val);
    tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xD20;
  }

  if ( val != 2 )
  {
    goto LABEL_xD04;
  }

  tab = syscall_errENOENT.tab;
  data = syscall_errENOENT.data;

LABEL_xD20:
  err.tab = tab;
  err.data = data;
  return err;
}
