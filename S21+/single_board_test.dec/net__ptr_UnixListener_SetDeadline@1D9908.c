// net.(*UnixListener).SetDeadline
error_0 __gostk net__ptr_UnixListener_SetDeadline(net_UnixListener_0 *l, time_Time t)
{
  int v2; // r10
  int v3; // r1
  time_Time v4; // [sp+8h] [bp-38h]
  net_netFD_0 *fd; // [sp+3Ch] [bp-4h]
  error_0 result; // [sp+5Ch] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( l && l->fd )
  {
    fd = l->fd;
    ((void (*)(void))loc_8F0AC)();
    ((void (*)(void))loc_8F0AC)();
    return internal_poll_setDeadlineImpl(&fd->pfd, v4, 233);
  }
  else
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = &unk_374734;
  }

  return result;
}
