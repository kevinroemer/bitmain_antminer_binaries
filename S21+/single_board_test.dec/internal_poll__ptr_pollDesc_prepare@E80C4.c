// internal/poll.(*pollDesc).prepare
error_0 __gostk internal_poll__ptr_pollDesc_prepare(internal_poll_pollDesc *pd, int mode, bool isFile)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  internal_godebug_runtimeStderr *data; // r1
  string s; // [sp+4h] [bp-10h]
  string sa; // [sp+4h] [bp-10h]
  int v9; // [sp+Ch] [bp-8h]
  error_0 result; // [sp+24h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( pd->runtimeCtx )
  {
    v9 = internal_poll_runtime_pollReset((runtime_pollDesc_0 *)pd->runtimeCtx, mode);
    if ( v9 > 1 )
    {
      if ( v9 == 2 )
      {
        tab = internal_poll_ErrDeadlineExceeded.tab;
        data = (internal_godebug_runtimeStderr *)internal_poll_ErrDeadlineExceeded.data;
        goto LABEL_x180;
      }

      if ( v9 == 3 )
      {
        tab = internal_poll_ErrNotPollable.tab;
        data = (internal_godebug_runtimeStderr *)internal_poll_ErrNotPollable.data;
        goto LABEL_x180;
      }
    }
    else
    {
      if ( !v9 )
      {
        tab = nullptr;
        data = nullptr;

LABEL_x180:
        result.tab = tab;
        result.data = data;
        return result;
      }

      if ( v9 == 1 )
      {
        if ( isFile )
        {
          tab = internal_poll_ErrFileClosing.tab;
          data = (internal_godebug_runtimeStderr *)internal_poll_ErrFileClosing.data;
        }
        else
        {
          tab = (internal_abi_ITab *)"`]-";
          data = &internal_godebug_stderr;
        }

        goto LABEL_x180;
      }
    }

    runtime_printlock();
    s.str = (uint8 *)"unreachable:  ";
    s.len = 14;
    runtime_printstring(s);
    runtime_printint(v9);
    runtime_printnl();
    runtime_printunlock();
    sa.str = (uint8 *)&RTYPE_string;
    sa.len = (__int32)&sUnreachable;
    runtime_gopanic((interface__0)sa);
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
