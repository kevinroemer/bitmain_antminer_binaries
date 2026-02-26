// internal/poll.accept
retval_EA790 __gostk internal_poll_accept(int s)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v4; // r1
  void *data; // r2
  void *v6; // r3
  bool v7; // zf
  internal_abi_ITab *v8; // r0
  int fd; // r1
  void *v10; // r4
  bool v11; // zf
  retval_CB1B4 flags; // [sp+8h] [bp-2Ch]
  retval_CAFBC y; // [sp+Ch] [bp-28h]
  error_0 ya; // [sp+Ch] [bp-28h]
  internal_abi_ITab *v15; // [sp+20h] [bp-14h]
  int ns; // [sp+24h] [bp-10h]
  void *v17; // [sp+2Ch] [bp-8h]
  retval_EA790 result; // [sp+3Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  y = ((retval_CAFBC (__gostk *)(int, int))*internal_poll_Accept4Func)(s, 526336);
  tab = y.err.tab;
  v4 = y.sa.tab;
  data = y.sa.data;
  if ( !y.err.tab )
  {
    result._r0 = y.nfd;
    result._r1 = y.sa;
    result._r2.str = nullptr;
    result._r2.len = 0;
    result._r3.tab = nullptr;
    result._r3.data = nullptr;
    return result;
  }

  v6 = y.err.data;
  v7 = y.err.tab == &go_itab_syscall_Errno_comma_error;
  if ( y.err.tab == &go_itab_syscall_Errno_comma_error )
  {
    if ( runtime_ifaceeq(y.err.tab, y.err.data, "&") )
    {
      goto LABEL_xA8D0;
    }

    tab = y.err.tab;
    v7 = y.err.tab == &go_itab_syscall_Errno_comma_error;
    v4 = y.sa.tab;
    data = y.sa.data;
    v6 = y.err.data;
  }

  if ( v7 )
  {
    if ( runtime_ifaceeq(tab, v6, &unk_374734) )
    {
      goto LABEL_xA8D0;
    }

    tab = y.err.tab;
    v7 = y.err.tab == &go_itab_syscall_Errno_comma_error;
    v4 = y.sa.tab;
    data = y.sa.data;
    v6 = y.err.data;
  }

  if ( !v7 )
  {
    goto LABEL_xA8AC;
  }

  if ( !runtime_ifaceeq(tab, v6, "\r") )
  {
    tab = y.err.tab;
    v7 = y.err.tab == &go_itab_syscall_Errno_comma_error;
    v4 = y.sa.tab;
    data = y.sa.data;
    v6 = y.err.data;

LABEL_xA8AC:
    if ( !v7 )
    {
      goto LABEL_xAA48;
    }

    if ( !runtime_ifaceeq(tab, v6, &unk_3746B4) )
    {
      tab = y.err.tab;
      v4 = y.sa.tab;
      data = y.sa.data;
      v6 = y.err.data;

LABEL_xAA48:
      result._r0 = -1;
      result._r1.tab = v4;
      result._r1.data = data;
      result._r2.str = (uint8 *)"accept4";
      result._r2.len = 7;
      result._r3.tab = tab;
      result._r3.data = v6;
      return result;
    }
  }

LABEL_xA8D0:
  flags = (*internal_poll_AcceptFunc)(s);
  v8 = flags.err.tab;
  fd = flags.nfd;
  ns = flags.nfd;
  v15 = flags.sa.tab;
  v17 = flags.sa.data;
  v10 = flags.err.data;
  v11 = flags.err.tab == nullptr;
  if ( !flags.err.tab )
  {
    syscall_fcntl(flags.nfd, 2, 1);
    v8 = nullptr;
    v11 = 1;
    fd = ns;
    v10 = flags.err.data;
  }

  if ( v11 )
  {
    ya = syscall_SetNonblock(fd, 1);
    if ( ya.tab )
    {
      (*internal_poll_CloseFunc)(ns);
      result._r0 = -1;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      result._r2.str = (uint8 *)"setnonblock";
      result._r2.len = 11;
      result._r3 = ya;
    }
    else
    {
      result._r0 = ns;
      result._r1.tab = v15;
      result._r1.data = v17;
      result._r2.str = nullptr;
      result._r2.len = 0;
      result._r3.tab = nullptr;
      result._r3.data = nullptr;
    }
  }
  else
  {
    result._r0 = -1;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
    result._r2.str = (uint8 *)"accept";
    result._r2.len = 6;
    result._r3.tab = v8;
    result._r3.data = v10;
  }

  return result;
}
