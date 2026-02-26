// os/exec.findExecutable
error_0 __gostk os_exec_findExecutable(string file)
{
  int v1; // r10
  int v2; // r1
  error_0 v3; // r0
  _BOOL4 v4; // r3
  _BOOL4 v5; // r2
  int name_4; // [sp+8h] [bp-24h]
  retval_F25FC y; // [sp+Ch] [bp-20h]
  error_0 tab; // [sp+18h] [bp-14h]
  char m; // [sp+20h] [bp-Ch]
  error_0 result; // [sp+38h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  y = os_Stat(file);
  if ( y._r1.tab )
  {
    return y._r1;
  }

  name_4 = ((int (__gostk *)(void *))y._r0.tab[1].Type)(y._r0.data);
  if ( name_4 < 0 )
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = &unk_374634;
  }
  else
  {
    m = name_4;
    tab = syscall_Faccessat(-100, file, 1u, 512);
    v3 = tab;
    if ( !tab.tab )
    {
      return v3;
    }

    if ( tab.tab == &go_itab_syscall_Errno_comma_error )
    {
      v4 = !runtime_ifaceeq(tab.tab, tab.data, "&");
      v3 = tab;
    }
    else
    {
      v4 = 1;
    }

    if ( v4 )
    {
      if ( v3.tab == &go_itab_syscall_Errno_comma_error )
      {
        v5 = !runtime_ifaceeq(v3.tab, v3.data, &_f64_0000000000000001);
        v3 = tab;
      }
      else
      {
        v5 = 1;
      }
    }
    else
    {
      v5 = 0;
    }

    if ( v5 )
    {
      return v3;
    }

    else if ( (m & 0x49) != 0 )
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
    else
    {
      return io_fs_ErrPermission;
    }
  }

  return result;
}
