// time.preadn
error_0 __gostk time_preadn(uintptr fd, _slice_uint8 buf, int off)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *v5; // r0
  void *v6; // r1
  __int64 v7; // r0
  uint8 *array; // r2
  _slice_uint8 p; // [sp+8h] [bp-24h]
  _DWORD *pa; // [sp+8h] [bp-24h]
  retval_CCEF8 v11; // [sp+14h] [bp-18h]
  uint32 val; // [sp+1Ch] [bp-10h]
  __int64 buf_len_0; // [sp+20h] [bp-Ch]
  uint8 *buf_array_0; // [sp+28h] [bp-4h]
  error_0 result; // [sp+44h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  syscall_seek();
  if ( val )
  {
    v6 = runtime_convT32(val);
    v5 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
  }
  else
  {
    v5 = nullptr;
    v6 = nullptr;
  }

  if ( v5 )
  {
    result.tab = v5;
    result.data = v6;
  }
  else
  {
    v7 = *(_QWORD *)&buf.len;
    array = buf.array;
    while ( 1 )
    {
      if ( !(_DWORD)v7 )
      {
        result.tab = nullptr;
        result.data = nullptr;
        return result;
      }

      buf_array_0 = array;
      buf_len_0 = v7;
      p.array = array;
      *(_QWORD *)&p.len = v7;
      v11 = syscall_read(fd, p);
      if ( v11.n <= 0 )
      {
        break;
      }

      if ( (unsigned int)buf_len_0 < v11.n )
      {
        runtime_panicSliceB();
      }

      LODWORD(v7) = buf_len_0 - v11.n;
      array = &buf_array_0[v11.n & ((v11.n - HIDWORD(buf_len_0)) >> 31)];
      HIDWORD(v7) = HIDWORD(buf_len_0) - v11.n;
    }

    if ( v11.err.tab )
    {
      return v11.err;
    }
    else
    {
      pa = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      pa[1] = 10;
      *pa = "short read";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = pa;
    }
  }

  return result;
}
