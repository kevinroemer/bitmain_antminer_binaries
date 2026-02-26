// os.(*Process).signal
error_0 __gostk os__ptr_Process_signal(os_Process_0 *p, os_Signal_0 sig)
{
  int v2; // r10
  int v3; // r1
  int v4; // r2
  interface__0 e; // [sp+4h] [bp-10h]
  _DWORD *e_4; // [sp+8h] [bp-Ch]
  error_0 result; // [sp+24h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (RTYPE **)sig.tab == go_itab_syscall_Signal_comma_os_Signal )
  {
    v4 = *(_DWORD *)sig.data;
    if ( p->mode )
    {
      if ( p->mode != 1 )
      {
        e._type = (internal_abi_Type *)&RTYPE_string;
        e.data = &sUnreachable;
        runtime_gopanic(e);
      }

      return os__ptr_Process_pidfdSendSignal(p, v4);
    }
    else
    {
      return os__ptr_Process_pidSignal(p, v4);
    }
  }
  else
  {
    e_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    e_4[1] = 27;
    *e_4 = "os: unsupported signal type";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = e_4;
  }

  return result;
}
