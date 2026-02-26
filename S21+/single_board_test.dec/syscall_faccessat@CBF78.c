// syscall.faccessat
error_0 __gostk syscall_faccessat(int dirfd, string path, uint32 mode)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  uint8 *array; // r2
  internal_abi_ITab *v8; // r0
  void *v9; // r1
  retval_C9F08 a2; // [sp+Ch] [bp-20h]
  unsigned int val; // [sp+1Ch] [bp-10h]
  void *v12; // [sp+24h] [bp-8h]
  error_0 err; // [sp+40h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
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
    v12 = data;
    val = syscall_Syscall(334u, dirfd, (uintptr)array, mode).err;
    if ( !val )
    {
      v8 = nullptr;
      v9 = v12;
      goto LABEL_xC084;
    }

    if ( val > 2 )
    {
      if ( val == 11 )
      {
        v8 = syscall_errEAGAIN.tab;
        v9 = syscall_errEAGAIN.data;
        goto LABEL_xC084;
      }

      if ( val == 22 )
      {
        v8 = syscall_errEINVAL.tab;
        v9 = syscall_errEINVAL.data;
        goto LABEL_xC084;
      }
    }

    else if ( val == 2 )
    {
      v8 = syscall_errENOENT.tab;
      v9 = syscall_errENOENT.data;

LABEL_xC084:
      err.tab = v8;
      err.data = v9;
      return err;
    }

    v9 = runtime_convT32(val);
    v8 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_xC084;
  }

  err.tab = tab;
  err.data = data;
  return err;
}
