// syscall.openat
retval_CC24C __gostk syscall_openat(int dirfd, string path, int flags, uint32 mode)
{
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  uint8 *array; // r2
  uintptr r1; // r1
  internal_abi_ITab *v10; // r0
  void *v11; // r2
  retval_C9F08 a2; // [sp+Ch] [bp-30h]
  retval_CEB38 v13; // [sp+20h] [bp-1Ch]
  void *v14; // [sp+34h] [bp-8h]
  retval_CC24C result; // [sp+54h] [bp+18h]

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
    v14 = data;
    v13 = syscall_Syscall6(322u, dirfd, (uintptr)array, flags, mode, 0, 0);
    r1 = v13.r1;
    if ( !v13.err )
    {
      v10 = nullptr;
      v11 = v14;
      goto LABEL_x378;
    }

    if ( v13.err > 2 )
    {
      if ( v13.err == 11 )
      {
        v10 = syscall_errEAGAIN.tab;
        v11 = syscall_errEAGAIN.data;
        goto LABEL_x378;
      }

      if ( v13.err == 22 )
      {
        v10 = syscall_errEINVAL.tab;
        v11 = syscall_errEINVAL.data;
        goto LABEL_x378;
      }
    }

    else if ( v13.err == 2 )
    {
      v10 = syscall_errENOENT.tab;
      v11 = syscall_errENOENT.data;

LABEL_x378:
      result.fd = r1;
      result.err.tab = v10;
      result.err.data = v11;
      return result;
    }

    v11 = runtime_convT32(v13.err);
    r1 = v13.r1;
    v10 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_x378;
  }

  result.fd = 0;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
