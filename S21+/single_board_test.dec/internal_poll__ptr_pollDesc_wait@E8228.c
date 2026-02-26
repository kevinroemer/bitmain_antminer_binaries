// internal/poll.(*pollDesc).wait
error_0 __gostk internal_poll__ptr_pollDesc_wait(internal_poll_pollDesc *pd, int mode, bool isFile)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  internal_godebug_runtimeStderr *data; // r1
  string s; // [sp+4h] [bp-10h]
  string sa; // [sp+4h] [bp-10h]
  _DWORD *s_4; // [sp+8h] [bp-Ch]
  int v10; // [sp+Ch] [bp-8h]
  error_0 result; // [sp+24h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( pd->runtimeCtx )
  {
    v10 = internal_poll_runtime_pollWait((runtime_pollDesc_0 *)pd->runtimeCtx, mode);
    if ( v10 > 1 )
    {
      if ( v10 == 2 )
      {
        tab = internal_poll_ErrDeadlineExceeded.tab;
        data = (internal_godebug_runtimeStderr *)internal_poll_ErrDeadlineExceeded.data;
        goto LABEL_x2E4;
      }

      if ( v10 == 3 )
      {
        tab = internal_poll_ErrNotPollable.tab;
        data = (internal_godebug_runtimeStderr *)internal_poll_ErrNotPollable.data;
        goto LABEL_x2E4;
      }
    }
    else
    {
      if ( !v10 )
      {
        tab = nullptr;
        data = nullptr;

LABEL_x2E4:
        result.tab = tab;
        result.data = data;
        return result;
      }

      if ( v10 == 1 )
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

        goto LABEL_x2E4;
      }
    }

    runtime_printlock();
    s.str = (uint8 *)"unreachable:  ";
    s.len = 14;
    runtime_printstring(s);
    runtime_printint(v10);
    runtime_printnl();
    runtime_printunlock();
    sa.str = (uint8 *)&RTYPE_string;
    sa.len = (__int32)&sUnreachable;
    runtime_gopanic((interface__0)sa);
  }

  s_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  s_4[1] = 33;
  *s_4 = "waiting for unsupported file type";
  result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result.data = s_4;
  return result;
}
