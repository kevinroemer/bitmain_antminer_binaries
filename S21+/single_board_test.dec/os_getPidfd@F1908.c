// os.getPidfd
retval_F1908 __gostk os_getPidfd(syscall_SysProcAttr *sysAttr, bool needDup)
{
  int v2; // r10
  int v3; // r1
  signed __int32 r0; // r0
  int fd; // [sp+4h] [bp-18h]
  retval_E6808 v6; // [sp+10h] [bp-Ch]
  retval_F1908 result; // [sp+28h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  (*os_checkPidfdOnce)();
  if ( fd )
  {
    result._r0 = 0;
    result._r1 = 0;
  }
  else
  {
    r0 = *sysAttr->PidFD;
    if ( !needDup )
    {
LABEL_x974:
      result._r0 = r0;
      result._r1 = 1;
      return result;
    }

    v6 = internal_syscall_unix_Fcntl(r0, 1030, 0);
    if ( !v6._r1.tab )
    {
      r0 = v6._r0;
      goto LABEL_x974;
    }

    result._r0 = 0;
    result._r1 = 0;
  }

  return result;
}
