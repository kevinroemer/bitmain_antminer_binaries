// os.Getwd
retval_F1510 __gostk os_Getwd()
{
  void **v0; // r8
  int v1; // r10
  int v2; // r1
  _DWORD *v3; // r2
  _DWORD *v4; // r4
  bool v5; // zf
  internal_abi_ITab *v6; // r0
  uint8 *v7; // r1
  __int32 v8; // r3
  internal_abi_ITab *v9; // r0
  os_SyscallError *v10; // r2
  os_SyscallError *p_os_SyscallError; // r0
  void *v12; // r1
  retval_CA538 name; // [sp+4h] [bp-38h]
  retval_F2AD0 v14; // [sp+Ch] [bp-30h]
  string v15; // [sp+Ch] [bp-30h]
  retval_F2AD0 v16; // [sp+Ch] [bp-30h]
  __int32 v17; // [sp+1Ch] [bp-20h]
  internal_abi_ITab *e_tab; // [sp+20h] [bp-1Ch]
  internal_abi_ITab *tab; // [sp+24h] [bp-18h]
  __int32 len; // [sp+28h] [bp-14h]
  uint8 *s_str; // [sp+2Ch] [bp-10h]
  void *data; // [sp+34h] [bp-8h]
  uint8 *str; // [sp+38h] [bp-4h]
  retval_F1510 dir; // [sp+40h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  v14 = os_statNolog((string)(*(unsigned int *)"h" | 0x100000000LL));
  if ( v14._r1.tab )
  {
    dir.dir.str = nullptr;
    dir.dir.len = 0;
    dir.err = v14._r1;
  }
  else
  {
    data = v14._r0.data;
    tab = v14._r0.tab;
    v15 = os_Getenv((string)(*(unsigned int *)"\xB4\x890" | 0x300000000LL));
    if ( !v15.len )
    {
      goto LABEL_30;
    }

    if ( *v15.str != 47 )
    {
      goto LABEL_30;
    }

    str = v15.str;
    len = v15.len;
    v16 = os_statNolog(v15);
    if ( v16._r1.tab )
    {
      goto LABEL_30;
    }

    v3 = tab == (internal_abi_ITab *)go_itab__ptr_os_fileStat_comma_io_fs_FileInfo ? data : nullptr;
    if ( (internal_abi_Type **)v16._r0.tab == go_itab__ptr_os_fileStat_comma_io_fs_FileInfo )
    {
      v4 = v16._r0.data;
      v5 = tab == (internal_abi_ITab *)go_itab__ptr_os_fileStat_comma_io_fs_FileInfo;
    }
    else
    {
      v5 = tab == (internal_abi_ITab *)go_itab__ptr_os_fileStat_comma_io_fs_FileInfo;
      v4 = nullptr;
    }

    if ( v5
      && (internal_abi_Type **)v16._r0.tab == go_itab__ptr_os_fileStat_comma_io_fs_FileInfo
      && v4[10] == v3[10]
      && v4[11] == v3[11]
      && v3[35] == v4[35]
      && v4[34] == v3[34] )
    {
      dir.dir.str = str;
      dir.dir.len = len;
      dir.err.tab = nullptr;
      dir.err.data = nullptr;
    }
    else
    {
LABEL_30:
      while ( 1 )
      {
        name = syscall_Getwd();
        v6 = name.err.tab;
        e_tab = name.err.tab;
        v7 = name.wd.str;
        s_str = name.wd.str;
        v8 = name.wd.len;
        v17 = name.wd.len;
        if ( name.err.tab != &go_itab_syscall_Errno_comma_error )
        {
          break;
        }

        if ( !runtime_ifaceeq(name.err.tab, name.err.data, &unk_374624) )
        {
          v6 = e_tab;
          v7 = s_str;
          v8 = v17;
          break;
        }
      }

      if ( v6 )
      {
        p_os_SyscallError = (os_SyscallError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_SyscallError);
        p_os_SyscallError->Syscall.len = 5;
        p_os_SyscallError->Syscall.str = (uint8 *)"getwd";
        p_os_SyscallError->Err.tab = e_tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v12 = name.err.data;
          *v0 = name.err.data;
        }
        else
        {
          v12 = name.err.data;
        }

        p_os_SyscallError->Err.data = v12;
        v7 = s_str;
        v8 = v17;
        v10 = p_os_SyscallError;
        v9 = (internal_abi_ITab *)"`]-";
      }
      else
      {
        v9 = nullptr;
        v10 = nullptr;
      }

      dir.dir.str = v7;
      dir.dir.len = v8;
      dir.err.tab = v9;
      dir.err.data = v10;
    }
  }

  return dir;
}
