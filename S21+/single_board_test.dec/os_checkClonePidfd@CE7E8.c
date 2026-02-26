// os.checkClonePidfd
error_0 __gostk os_checkClonePidfd()
{
  int v0; // r10
  int v1; // r1
  uintptr v2; // r0
  internal_abi_ITab *tab; // r0
  void *data; // r1
  retval_C844C a1; // [sp+8h] [bp-48h]
  _DWORD *a1a; // [sp+8h] [bp-48h]
  error_0 a5; // [sp+18h] [bp-38h]
  unsigned int err; // [sp+28h] [bp-28h]
  unsigned int wstatus; // [sp+30h] [bp-20h] BYREF
  int32 pidfd; // [sp+34h] [bp-1Ch] BYREF
  uintptr pid; // [sp+38h] [bp-18h]
  internal_abi_ITab *v12; // [sp+3Ch] [bp-14h]
  _DWORD v13[2]; // [sp+40h] [bp-10h] BYREF
  void *v14; // [sp+48h] [bp-8h]
  void (**v15)(void); // [sp+4Ch] [bp-4h]
  error_0 result; // [sp+54h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  v15 = nullptr;
  pidfd = -1;
  a1 = syscall_doCheckClonePidfd(&pidfd);
  if ( a1.errno )
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = runtime_convT32(a1.errno);
  }

  else if ( pidfd == -1 )
  {
    v2 = a1.pid;
    for ( pid = a1.pid; ; v2 = pid )
    {
      wstatus = 0;
      a5 = syscall_Wait4(v2, &wstatus, 0, nullptr).err;
      tab = a5.tab;
      data = a5.data;
      if ( a5.tab != &go_itab_syscall_Errno_comma_error )
      {
        break;
      }

      v14 = a5.data;
      v12 = a5.tab;
      if ( !runtime_ifaceeq(a5.tab, a5.data, &unk_374624) )
      {
        tab = v12;
        data = v14;
        break;
      }
    }

    if ( tab )
    {
      result.tab = tab;
      result.data = data;
    }
    else
    {
      a1a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      a1a[1] = 41;
      *a1a = "clone(CLONE_PIDFD) failed to return pidfd";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = a1a;
    }
  }
  else
  {
    v13[0] = syscall_os_checkClonePidfd_deferwrap1;
    v13[1] = pidfd;
    v15 = (void (**)(void))v13;
    do
    {
      err = syscall_Syscall6(280u, 3u, pidfd, 0, 4u, 0, 0).err;
    }
    while ( err == 4 );

    if ( err )
    {
      result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
      result.data = runtime_convT32(err);
    }
    else
    {
      result.tab = nullptr;
      result.data = nullptr;
    }

    (*v15)();
  }

  return result;
}
