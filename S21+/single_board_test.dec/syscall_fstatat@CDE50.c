// syscall.fstatat
error_0 __gostk syscall_fstatat(int dirfd, string path, syscall_Stat_t *stat, int flags)
{
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  uint8 *array; // r2
  internal_abi_ITab *v9; // r0
  void *v10; // r1
  retval_C9F08 a2; // [sp+Ch] [bp-30h]
  unsigned int val; // [sp+28h] [bp-14h]
  void *v13; // [sp+30h] [bp-Ch]
  error_0 err; // [sp+54h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  a2 = syscall_ByteSliceFromString(path);
  tab = a2._r1.tab;
  if ( a2._r1.tab )
  {
    data = a2._r1.data;
    array = nullptr;
  }
  else
  {
    if ( !a2._r0.len )
    {
      runtime_panicIndex();
    }

    array = a2._r0.array;
    tab = nullptr;
    data = nullptr;
  }

  if ( !tab )
  {
    v13 = data;
    val = syscall_Syscall6(327u, dirfd, (uintptr)array, (uintptr)stat, flags, 0, 0).err;
    if ( !val )
    {
      v9 = nullptr;
      v10 = v13;
      goto LABEL_xF78;
    }

    if ( val > 2 )
    {
      if ( val == 11 )
      {
        v9 = syscall_errEAGAIN.tab;
        v10 = syscall_errEAGAIN.data;
        goto LABEL_xF78;
      }

      if ( val == 22 )
      {
        v9 = syscall_errEINVAL.tab;
        v10 = syscall_errEINVAL.data;
        goto LABEL_xF78;
      }
    }

    else if ( val == 2 )
    {
      v9 = syscall_errENOENT.tab;
      v10 = syscall_errENOENT.data;

LABEL_xF78:
      err.tab = v9;
      err.data = v10;
      return err;
    }

    v10 = runtime_convT32(val);
    v9 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xF78;
  }

  err.tab = tab;
  err.data = data;
  return err;
}
