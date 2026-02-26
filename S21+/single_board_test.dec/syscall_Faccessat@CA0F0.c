// syscall.Faccessat
error_0 __gostk syscall_Faccessat(int dirfd, string path, uint32 mode, int flags)
{
  int v4; // r10
  int v5; // r1
  error_0 v6; // r0
  _BOOL4 v7; // r3
  _BOOL4 v8; // r3
  __int16 v9; // r3
  int v10; // r0
  uint32 v11; // r0
  int v12; // [sp+14h] [bp-84h]
  error_0 tab; // [sp+18h] [bp-80h]
  error_0 v14; // [sp+18h] [bp-80h]
  syscall_Stat_t stat; // [sp+20h] [bp-78h] BYREF
  internal_abi_ITab *err_tab; // [sp+88h] [bp-10h]
  int uid; // [sp+8Ch] [bp-Ch]
  uint32 mode_0; // [sp+90h] [bp-8h]
  void *data; // [sp+94h] [bp-4h]
  error_0 err; // [sp+B0h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !flags )
  {
    return syscall_faccessat(dirfd, path, mode);
  }

  tab = syscall_faccessat2(dirfd, path, mode, flags);
  v6 = tab;
  data = tab.data;
  err_tab = tab.tab;
  if ( tab.tab == &go_itab_syscall_Errno_comma_error )
  {
    v7 = !runtime_ifaceeq(tab.tab, tab.data, "&");
    v6 = (error_0)__PAIR64__((unsigned int)data, (unsigned int)err_tab);
  }
  else
  {
    v7 = 1;
  }

  if ( v7 )
  {
    if ( v6.tab == &go_itab_syscall_Errno_comma_error )
    {
      v8 = !runtime_ifaceeq(v6.tab, v6.data, &_f64_0000000000000001);
      v6 = (error_0)__PAIR64__((unsigned int)data, (unsigned int)err_tab);
    }
    else
    {
      v8 = 1;
    }

    if ( v8 )
    {
      return v6;
    }
  }

  if ( (flags & 0xFFFFFCFF) != 0 )
  {
    err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    err.data = &unk_374734;
  }
  else
  {
    ((void (__fastcall *)(_DWORD, syscall_Stat_t *))loc_8EC68)(0, &stat);
    v14 = syscall_fstatat(dirfd, path, &stat, v9 & 0x100);
    if ( v14.tab )
    {
      return v14;
    }

    else if ( (mode & 7) != 0 )
    {
      mode_0 = mode & 7;
      if ( (flags & 0x200) != 0 )
      {
        syscall_rawSyscallNoError();
        v10 = v12;
        if ( v12 )
        {
          uid = v12;
          if ( syscall_isCapDacOverrideSet() )
          {
            v10 = 0;
          }
          else
          {
            v10 = uid;
          }
        }
      }
      else
      {
        syscall_rawSyscallNoError();
        v10 = v12;
      }

      if ( v10 )
      {
        if ( v10 == stat.Uid )
        {
          v11 = (stat.Mode >> 6) & 7;
        }
        else
        {
          syscall_rawSyscallNoError();
          if ( v12 == stat.Gid || syscall_isGroupMember(stat.Gid) )
          {
            v11 = (stat.Mode >> 3) & 7;
          }
          else
          {
            LOBYTE(v11) = stat.Mode & 7;
          }
        }

        if ( ((unsigned __int8)v11 & (unsigned __int8)mode & 7) == mode_0 )
        {
          err.tab = nullptr;
          err.data = nullptr;
        }
        else
        {
          err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
          err.data = "\r";
        }
      }

      else if ( (mode & 1) != 0 )
      {
        if ( (stat.Mode & 0x49) != 0 )
        {
          err.tab = nullptr;
          err.data = nullptr;
        }
        else
        {
          err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
          err.data = "\r";
        }
      }
      else
      {
        err.tab = nullptr;
        err.data = nullptr;
      }
    }
    else
    {
      err.tab = nullptr;
      err.data = nullptr;
    }
  }

  return err;
}
