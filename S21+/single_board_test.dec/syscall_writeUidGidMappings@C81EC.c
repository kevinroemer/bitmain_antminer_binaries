// syscall.writeUidGidMappings
error_0 __gostk syscall_writeUidGidMappings(int pid, syscall_SysProcAttr *sys)
{
  int v2; // r10
  int v3; // r1
  syscall_SysProcAttr *v4; // r0
  string a1; // r0
  signed __int32 cap; // r5
  error_0 v7; // r0
  _BOOL4 v8; // r2
  string v9; // r0
  string a0; // [sp+8h] [bp-68h]
  string a0a; // [sp+8h] [bp-68h]
  error_0 a0_4; // [sp+Ch] [bp-64h]
  string a2b; // [sp+18h] [bp-58h]
  error_0 a2; // [sp+18h] [bp-58h]
  string a2c; // [sp+18h] [bp-58h]
  error_0 a2a; // [sp+18h] [bp-58h]
  string path; // [sp+20h] [bp-50h]
  string patha; // [sp+20h] [bp-50h]
  runtime_tmpBuf v19; // [sp+28h] [bp-48h] BYREF
  runtime_tmpBuf buf; // [sp+48h] [bp-28h] BYREF
  error_0 v21; // [sp+68h] [bp-8h]
  error_0 result; // [sp+7Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sys;
  if ( sys->UidMappings.array )
  {
    a1 = internal_itoa_Itoa(pid);
    a0.str = (uint8 *)"/proc/";
    a0.len = 6;
    a2b.str = (uint8 *)"/uid_map";
    a2b.len = 8;
    path = runtime_concatstring3((runtime_tmpBuf *)buf, a0, a1, a2b);
    cap = sys->UidMappings.cap;
    a2 = syscall_writeIDMappings(path, sys->UidMappings);
    if ( a2.tab )
    {
      return a2;
    }

    v4 = sys;
  }

  if ( !v4->GidMappings.array )
  {
    goto LABEL_x3A0;
  }

  a0_4 = syscall_writeSetgroups(pid, v4->GidMappingsEnableSetgroups);
  v7.tab = a0_4.tab;
  if ( a0_4.tab )
  {
    v7.data = a0_4.data;
    if ( a0_4.tab == &go_itab_syscall_Errno_comma_error )
    {
      v21 = a0_4;
      v8 = !runtime_ifaceeq(a0_4.tab, a0_4.data, &unk_374628);
      v7 = v21;
    }
    else
    {
      v8 = 1;
    }

    if ( v8 )
    {
      return v7;
    }
  }

  v9 = internal_itoa_Itoa(pid);
  a0a.str = (uint8 *)"/proc/";
  a0a.len = 6;
  a2c.str = (uint8 *)"/gid_map";
  a2c.len = 8;
  patha = runtime_concatstring3((runtime_tmpBuf *)v19, a0a, v9, a2c);
  a2a = syscall_writeIDMappings(patha, sys->GidMappings);
  if ( a2a.tab )
  {
    return a2a;
  }

LABEL_x3A0:
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
