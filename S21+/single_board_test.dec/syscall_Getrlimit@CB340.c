// syscall.Getrlimit
error_0 __gostk syscall_Getrlimit(int resource, syscall_Rlimit *rlim)
{
  int v2; // r10
  int v3; // r1
  error_0 v4; // r0
  error_0 newlimit; // [sp+Ch] [bp-20h]
  error_0 tab; // [sp+14h] [bp-18h]
  syscall_rlimit32 v7; // [sp+1Ch] [bp-10h] BYREF
  error_0 v8; // [sp+24h] [bp-8h]
  error_0 err; // [sp+38h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  tab = syscall_prlimit(0, resource, nullptr, rlim);
  v4 = tab;
  if ( tab.tab != &go_itab_syscall_Errno_comma_error )
  {
    return v4;
  }

  v8 = tab;
  if ( !runtime_ifaceeq(tab.tab, tab.data, "&") )
  {
    return v8;
  }

  v7.Cur = 0;
  v7.Max = 0;
  newlimit = syscall_getrlimit(resource, &v7);
  if ( newlimit.tab )
  {
    return newlimit;
  }

  if ( v7.Cur == -1 )
  {
    rlim->Cur = -1;
  }
  else
  {
    rlim->Cur = v7.Cur;
  }

  if ( v7.Max == -1 )
  {
    rlim->Max = -1;
  }
  else
  {
    rlim->Max = v7.Max;
  }

  err.tab = nullptr;
  err.data = newlimit.data;
  return err;
}
