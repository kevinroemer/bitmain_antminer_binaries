// syscall.setrlimit
error_0 __gostk syscall_setrlimit(int resource, syscall_Rlimit *rlim)
{
  int v2; // r10
  int v3; // r1
  error_0 v4; // r0
  int Cur_high; // r2
  int Max; // r1
  int Max_high; // r0
  error_0 tab; // [sp+14h] [bp-18h]
  syscall_rlimit32 v9; // [sp+1Ch] [bp-10h] BYREF
  error_0 v10; // [sp+24h] [bp-8h]
  error_0 err; // [sp+38h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  tab = syscall_prlimit(0, resource, rlim, nullptr);
  v4 = tab;
  if ( tab.tab != &go_itab_syscall_Errno_comma_error )
  {
    return v4;
  }

  v10 = tab;
  if ( !runtime_ifaceeq(tab.tab, tab.data, "&") )
  {
    return v10;
  }

  v9.Cur = 0;
  v9.Max = 0;
  Cur_high = HIDWORD(rlim->Cur);
  LODWORD(rlim->Cur);
  if ( LODWORD(rlim->Cur) == -1 && Cur_high == -1 )
  {
    v9.Cur = -1;
  }
  else
  {
    if ( LODWORD(rlim->Cur) == -1 || Cur_high != 0 )
    {
      err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
      err.data = &unk_374734;
      return err;
    }

    v9.Cur = rlim->Cur;
  }

  Max = rlim->Max;
  Max_high = HIDWORD(rlim->Max);
  if ( Max == -1 && Max_high == -1 )
  {
    v9.Max = -1;
    return syscall_setrlimit1(resource, &v9);
  }

  if ( Max != -1 && Max_high == 0 )
  {
    v9.Max = rlim->Max;
    return syscall_setrlimit1(resource, &v9);
  }

  err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
  err.data = &unk_374734;
  return err;
}
