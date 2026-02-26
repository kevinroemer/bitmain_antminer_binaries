// os.readlink
retval_F10B4 __gostk os_readlink(string name)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  int len; // r0
  uint8 *v5; // r0
  int v6; // r0
  internal_abi_ITab *tab; // r3
  io_fs_PathError *p_io_fs_PathError; // r0
  uint8 *str; // r1
  void *data; // r2
  _slice_uint8 buf; // [sp+10h] [bp-2Ch]
  retval_CC4CC v12; // [sp+1Ch] [bp-20h]
  int n; // [sp+28h] [bp-14h]
  signed __int32 b_len; // [sp+2Ch] [bp-10h]
  uint8 *ptr; // [sp+38h] [bp-4h]
  retval_F10B4 result; // [sp+48h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  len = 128;
  while ( 2 )
  {
    b_len = len;
    v5 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, len, len);
    for ( ptr = v5; ; v5 = ptr )
    {
      *(_QWORD *)&buf.array = __PAIR64__(b_len, (unsigned int)v5);
      buf.cap = b_len;
      v12 = syscall_readlinkat(-100, name, buf);
      v6 = v12.n;
      if ( v12.n < 0 )
      {
        v6 = 0;
      }

      tab = v12.err.tab;
      if ( v12.err.tab != &go_itab_syscall_Errno_comma_error )
      {
        break;
      }

      n = v6;
      if ( !runtime_ifaceeq(v12.err.tab, v12.err.data, &unk_374624) )
      {
        v6 = n;
        tab = v12.err.tab;
        break;
      }
    }

    if ( tab )
    {
      p_io_fs_PathError = (io_fs_PathError *)runtime_newobject((internal_abi_Type *)&RTYPE_io_fs_PathError);
      p_io_fs_PathError->Op.len = 8;
      p_io_fs_PathError->Op.str = (uint8 *)"readlink";
      p_io_fs_PathError->Path.len = name.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        str = name.str;
        *v1 = name.str;
        data = v12.err.data;
        v1[1] = (uint8 *)v12.err.data;
      }
      else
      {
        str = name.str;
        data = v12.err.data;
      }

      p_io_fs_PathError->Path.str = str;
      p_io_fs_PathError->Err.tab = v12.err.tab;
      p_io_fs_PathError->Err.data = data;
      result._r0 = 0;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = p_io_fs_PathError;
    }
    else
    {
      if ( v6 >= b_len )
      {
        len = 2 * b_len;
        continue;
      }

      if ( v6 > (unsigned int)b_len )
      {
        runtime_panicSliceAcap();
      }

      result._r0 = runtime_slicebytetostring(nullptr, ptr, v6);
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }

    break;
  }

  return result;
}
