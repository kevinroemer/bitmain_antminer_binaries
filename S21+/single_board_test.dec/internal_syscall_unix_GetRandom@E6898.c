// internal/syscall/unix.GetRandom
retval_E6898 __gostk internal_syscall_unix_GetRandom(_slice_uint8 p, unsigned int flags)
{
  int v2; // r10
  int v3; // r1
  uint32 err; // r0
  uintptr a1; // [sp+8h] [bp-20h]
  retval_CEAC4 v6; // [sp+14h] [bp-14h]
  retval_E6898 result; // [sp+3Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p.len )
  {
    sync_atomic_LoadUint32();
    if ( a1 )
    {
      result.n = 0;
      result.err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
      result.err.data = "&";
    }
    else
    {
      v6 = syscall_Syscall(384u, (uintptr)p.array, p.len, flags);
      err = v6.err;
      if ( v6.err )
      {
        if ( v6.err == 38 )
        {
          sync_atomic_StoreUint32();
          err = 38;
        }

        result.n = 0;
        result.err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
        result.err.data = runtime_convT32(err);
      }
      else
      {
        result.n = v6.r1;
        result.err.tab = nullptr;
        result.err.data = nullptr;
      }
    }
  }
  else
  {
    result.n = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
