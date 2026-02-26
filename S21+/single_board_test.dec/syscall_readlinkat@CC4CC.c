// syscall.readlinkat
retval_CC4CC __gostk syscall_readlinkat(int dirfd, string path, _slice_uint8 buf)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  uint8 *array; // r2
  uint8 *a3; // r4
  uintptr r1; // r1
  internal_abi_ITab *v10; // r0
  void *v11; // r2
  retval_C9F08 a2; // [sp+Ch] [bp-34h]
  retval_CEB38 v13; // [sp+20h] [bp-20h]
  void *v14; // [sp+34h] [bp-Ch]
  retval_CC4CC result; // [sp+5Ch] [bp+1Ch]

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
    v14 = data;
    if ( buf.len )
    {
      a3 = buf.array;
    }
    else
    {
      a3 = (uint8 *)&syscall__zero;
    }

    v13 = syscall_Syscall6(332u, dirfd, (uintptr)array, (uintptr)a3, buf.len, 0, 0);
    r1 = v13.r1;
    if ( !v13.err )
    {
      v10 = nullptr;
      v11 = v14;
      goto LABEL_x60C;
    }

    if ( v13.err > 2 )
    {
      if ( v13.err == 11 )
      {
        v10 = syscall_errEAGAIN.tab;
        v11 = syscall_errEAGAIN.data;
        goto LABEL_x60C;
      }

      if ( v13.err == 22 )
      {
        v10 = syscall_errEINVAL.tab;
        v11 = syscall_errEINVAL.data;
        goto LABEL_x60C;
      }
    }

    else if ( v13.err == 2 )
    {
      v10 = syscall_errENOENT.tab;
      v11 = syscall_errENOENT.data;

LABEL_x60C:
      result.n = r1;
      result.err.tab = v10;
      result.err.data = v11;
      return result;
    }

    v11 = runtime_convT32(v13.err);
    r1 = v13.r1;
    v10 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    goto LABEL_x60C;
  }

  result.n = 0;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
