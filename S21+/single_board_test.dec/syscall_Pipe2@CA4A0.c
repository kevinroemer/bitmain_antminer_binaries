// syscall.Pipe2
error_0 __gostk syscall_Pipe2(_slice_int p, int flags)
{
  int v2; // r10
  int v3; // r1
  error_0 v4; // r2
  int v5[2]; // [sp+14h] [bp-8h] BYREF
  error_0 result; // [sp+30h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p.len == 2 )
  {
    ((void (__fastcall *)(_DWORD, int *))loc_8ECC8)(0, v5);
    v4 = syscall_pipe2((int (*)[2])v5, flags);
    if ( !v4.tab )
    {
      *p.array = v5[0];
      p.array[1] = v5[1];
    }

    return v4;
  }
  else
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = &unk_374734;
  }

  return result;
}
