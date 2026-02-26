// internal/poll.CopyFileRange
retval_E7004 __gostk internal_poll_CopyFileRange(
        bool handled,
        internal_poll_FD *dst,
        internal_poll_FD *src,
        int64 remain)
{
  int v4; // r10
  int v5; // r1
  __int64 v6; // r0
  unsigned int v7; // r2
  unsigned int i; // r3
  unsigned int v9; // r6
  _BOOL4 v10; // r5
  int max; // r4
  internal_abi_ITab *tab; // r0
  unsigned int written; // r1
  void *data; // r2
  unsigned int written_high; // r3
  bool v16; // zf
  char v17; // [sp+4h] [bp-3Ch]
  retval_E7428 v18; // [sp+10h] [bp-30h]
  __int64 max_low4; // [sp+28h] [bp-18h]
  unsigned __int64 v20; // [sp+34h] [bp-Ch]
  unsigned int v21; // [sp+54h] [bp+14h]
  unsigned int v22; // [sp+54h] [bp+14h]
  retval_E7004 result; // [sp+58h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  (*internal_poll_isKernelVersionGE53)();
  if ( v17 )
  {
    LODWORD(v6) = src;
    HIDWORD(v6) = remain;
    v7 = 0;
    for ( i = 0; ; i = v9 )
    {
      v10 = SHIDWORD(v6) > 0;
      if ( ((_DWORD)v6 == 0 || HIDWORD(v6) != 0) && !v10 )
      {
        LODWORD(result.written) = v7;
        BYTE4(result.written) = 1;
        result.err.tab = nullptr;
        result.err.data = nullptr;
        return result;
      }

      max_low4 = v6;
      v20 = __PAIR64__(v7, i);
      if ( (unsigned int)v6 > 1073741824 && HIDWORD(v6) == 0 || v10 )
      {
        max = 1073741824;
      }
      else
      {
        max = v6;
      }

      v18 = internal_poll_copyFileRange((internal_poll_FD *)handled, dst, max);
      tab = v18.err.tab;
      written = v18.written;
      data = v18.err.data;
      written_high = HIDWORD(v18.written);
      v16 = v18.err.tab == &go_itab_syscall_Errno_comma_error;
      if ( v18.err.tab == &go_itab_syscall_Errno_comma_error )
      {
        if ( runtime_ifaceeq(v18.err.tab, v18.err.data, "&") )
        {
          goto LABEL_x3A8;
        }

        tab = v18.err.tab;
        v16 = v18.err.tab == &go_itab_syscall_Errno_comma_error;
        written = v18.written;
        data = v18.err.data;
        written_high = HIDWORD(v18.written);
      }

      if ( v16 )
      {
        if ( runtime_ifaceeq(tab, data, &unk_37463C) )
        {
          goto LABEL_x3A8;
        }

        tab = v18.err.tab;
        v16 = v18.err.tab == &go_itab_syscall_Errno_comma_error;
        written = v18.written;
        data = v18.err.data;
        written_high = HIDWORD(v18.written);
      }

      if ( v16 )
      {
        if ( runtime_ifaceeq(tab, data, &unk_374734) )
        {
          goto LABEL_x3A8;
        }

        tab = v18.err.tab;
        v16 = v18.err.tab == &go_itab_syscall_Errno_comma_error;
        written = v18.written;
        data = v18.err.data;
        written_high = HIDWORD(v18.written);
      }

      if ( v16 )
      {
        if ( runtime_ifaceeq(tab, data, &unk_374630) )
        {
          goto LABEL_x3A8;
        }

        tab = v18.err.tab;
        v16 = v18.err.tab == &go_itab_syscall_Errno_comma_error;
        written = v18.written;
        data = v18.err.data;
        written_high = HIDWORD(v18.written);
      }

      if ( v16 )
      {
        if ( runtime_ifaceeq(tab, data, "_") )
        {
          goto LABEL_x3A8;
        }

        tab = v18.err.tab;
        v16 = v18.err.tab == &go_itab_syscall_Errno_comma_error;
        written = v18.written;
        data = v18.err.data;
        written_high = HIDWORD(v18.written);
      }

      if ( v16 )
      {
        if ( runtime_ifaceeq(tab, data, &_f64_0000000000000001) )
        {
          goto LABEL_x3A8;
        }

        tab = v18.err.tab;
        written = v18.written;
        data = v18.err.data;
        written_high = HIDWORD(v18.written);
      }

      if ( tab )
      {
        __SET_PAIR__(result.written, v22, v20);
        BYTE4(result.written) = 1;
        result.err.tab = tab;
        result.err.data = data;
        return result;
      }

      if ( written == 0 && written_high == 0 )
      {
        break;
      }

      LODWORD(v6) = max_low4 - written;
      v7 = (v20 + __PAIR64__(written_high, written)) >> 32;
      v9 = v20 + written;
      HIDWORD(v6) = (max_low4 - __PAIR64__(written_high, written)) >> 32;
    }

    if ( (_DWORD)v20 == 0 && HIDWORD(v20) == 0 )
    {
      LODWORD(result.written) = 0;
      BYTE4(result.written) = 0;
    }
    else
    {
      __SET_PAIR__(result.written, v21, v20);
      BYTE4(result.written) = 1;
    }

    result.err.tab = nullptr;
    result.err.data = nullptr;
  }
  else
  {
LABEL_x3A8:
    LODWORD(result.written) = 0;
    BYTE4(result.written) = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
