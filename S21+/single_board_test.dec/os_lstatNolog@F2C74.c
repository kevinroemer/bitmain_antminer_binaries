// os.lstatNolog
retval_F2C74 __gostk os_lstatNolog(string name)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  os_fileStat *p_os_fileStat; // r0
  error_0 v5; // r0
  io_fs_PathError *p_io_fs_PathError; // r0
  uint8 *str; // r1
  void *data; // r2
  error_0 tab; // [sp+18h] [bp-14h]
  os_fileStat *fs; // [sp+28h] [bp-4h]
  retval_F2C74 result; // [sp+38h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  p_os_fileStat = (os_fileStat *)runtime_newobject((internal_abi_Type *)&RTYPE_os_fileStat);
  for ( fs = p_os_fileStat; ; p_os_fileStat = fs )
  {
    tab = syscall_fstatat(-100, name, &p_os_fileStat->sys, 256);
    v5 = tab;
    if ( tab.tab != &go_itab_syscall_Errno_comma_error )
    {
      break;
    }

    if ( !runtime_ifaceeq(tab.tab, tab.data, &unk_374624) )
    {
      v5 = tab;
      break;
    }
  }

  if ( v5.tab )
  {
    p_io_fs_PathError = (io_fs_PathError *)runtime_newobject((internal_abi_Type *)&RTYPE_io_fs_PathError);
    p_io_fs_PathError->Op.len = 5;
    p_io_fs_PathError->Op.str = (uint8 *)"lstat";
    p_io_fs_PathError->Path.len = name.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      str = name.str;
      *v1 = name.str;
      data = tab.data;
      v1[1] = (uint8 *)tab.data;
    }
    else
    {
      str = name.str;
      data = tab.data;
    }

    p_io_fs_PathError->Path.str = str;
    p_io_fs_PathError->Err.tab = tab.tab;
    p_io_fs_PathError->Err.data = data;
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_io_fs_PathError;
  }
  else
  {
    os_fillFileStatFromSys(fs, name);
    result._r0.tab = (internal_abi_ITab *)go_itab__ptr_os_fileStat_comma_io_fs_FileInfo;
    result._r0.data = fs;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
