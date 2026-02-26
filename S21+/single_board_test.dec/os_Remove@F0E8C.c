// os.Remove
error_0 __gostk os_Remove(string name)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  error_0 v4; // r0
  error_0 v5; // kr00_8
  error_0 v6; // r0
  error_0 v7; // kr08_8
  io_fs_PathError *p_io_fs_PathError; // r0
  uint8 *str; // r1
  void *data; // r2
  error_0 tab; // [sp+14h] [bp-18h]
  error_0 taba; // [sp+14h] [bp-18h]
  error_0 result; // [sp+38h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  while ( 1 )
  {
    tab = syscall_unlinkat(-100, name, 0);
    v4 = tab;
    v5 = tab;
    if ( tab.tab != &go_itab_syscall_Errno_comma_error )
    {
      break;
    }

    if ( !runtime_ifaceeq(tab.tab, tab.data, &unk_374624) )
    {
      v4 = tab;
      break;
    }
  }

  if ( v4.tab )
  {
    while ( 1 )
    {
      taba = syscall_unlinkat(-100, name, 512);
      v6 = taba;
      if ( taba.tab != &go_itab_syscall_Errno_comma_error )
      {
        break;
      }

      if ( !runtime_ifaceeq(taba.tab, taba.data, &unk_374624) )
      {
        v6 = taba;
        break;
      }
    }

    if ( v6.tab )
    {
      if ( v6.tab == &go_itab_syscall_Errno_comma_error )
      {
        if ( runtime_ifaceeq(v6.tab, v6.data, &unk_375874) )
        {
          v6 = v5;
        }
        else
        {
          v6 = taba;
        }
      }

      v7 = v6;
      p_io_fs_PathError = (io_fs_PathError *)runtime_newobject((internal_abi_Type *)&RTYPE_io_fs_PathError);
      p_io_fs_PathError->Op.len = 6;
      p_io_fs_PathError->Op.str = (uint8 *)"remove";
      p_io_fs_PathError->Path.len = name.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        str = name.str;
        *v1 = name.str;
        data = v7.data;
        v1[1] = (uint8 *)v7.data;
      }
      else
      {
        str = name.str;
        data = v7.data;
      }

      p_io_fs_PathError->Path.str = str;
      p_io_fs_PathError->Err.tab = v7.tab;
      p_io_fs_PathError->Err.data = data;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = p_io_fs_PathError;
    }
    else
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
