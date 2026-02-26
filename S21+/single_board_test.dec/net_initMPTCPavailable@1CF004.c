// net.initMPTCPavailable
void __gostk net_initMPTCPavailable()
{
  int v0; // r10
  int v1; // r1
  bool v2; // r0
  retval_E69C0 family; // [sp+4h] [bp-24h]
  __int128 proto; // [sp+Ch] [bp-1Ch]
  int s; // [sp+1Ch] [bp-Ch]

  v1 = *(_DWORD *)(v0 + 8);
  *(retval_1D3748 *)((char *)&proto + 4) = net_sysSocket(2, 1, 262);
  s = DWORD1(proto);
  LODWORD(proto) = &go_itab_syscall_Errno_comma_error;
  DWORD1(proto) = "]";
  if ( !errors_Is(*((error_0 *)&proto + 1), (error_0)proto) )
  {
    LODWORD(proto) = &go_itab_syscall_Errno_comma_error;
    DWORD1(proto) = &unk_374734;
    if ( !errors_Is(*((error_0 *)&proto + 1), (error_0)proto) )
    {
      if ( !DWORD2(proto) )
      {
        (*internal_poll_CloseFunc)(s);
      }

      net_mptcpAvailable = 1;
    }
  }

  family = internal_syscall_unix_KernelVersion();
  v2 = family.major > 5 || family.major == 5 && family.minor >= 16;
  net_hasSOLMPTCP = v2;
}
