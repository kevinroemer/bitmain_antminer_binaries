// os.(*file).close
error_0 __gostk os__ptr_file_close(os_file_0 *file)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  os_dirInfo *v4; // r0
  _ptr__slice_uint8 buf; // r1
  uint8 *v6; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  io_fs_PathError *p_io_fs_PathError; // r0
  os_file_0 *v10; // r1
  uint8 *str; // r3
  void *v12; // r2
  const char *v13; // r2
  interface__0 ptr; // [sp+4h] [bp-24h]
  interface__0 xa; // [sp+8h] [bp-20h]
  error_0 x; // [sp+8h] [bp-20h]
  os_dirInfo *x_4; // [sp+Ch] [bp-1Ch]
  internal_abi_ITab *v18; // [sp+14h] [bp-14h]
  internal_abi_ITab *v19; // [sp+18h] [bp-10h]
  internal_abi_ITab *v20; // [sp+18h] [bp-10h]
  io_fs_PathError *v21; // [sp+1Ch] [bp-Ch]
  void *v22; // [sp+20h] [bp-8h]
  void *v23; // [sp+20h] [bp-8h]
  os_dirInfo *info; // [sp+24h] [bp-4h]
  error_0 result; // [sp+30h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( file )
  {
    x_4 = (os_dirInfo *)sync_atomic_SwapPointer(&file->dirinfo.v, nullptr);
    if ( x_4 )
    {
      if ( x_4->buf )
      {
        info = x_4;
        xa._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
        xa.data = x_4->buf;
        sync__ptr_Pool_Put(&os_dirBufPool, xa);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          buf = info->buf;
          runtime_gcWriteBarrier1();
          *v1 = v6;
        }
        else
        {
          v4 = info;
        }

        v4->buf = nullptr;
      }
    }

    x = internal_poll__ptr_FD_Close(&file->pfd);
    tab = x.tab;
    if ( x.tab )
    {
      data = x.data;
      if ( internal_poll_ErrFileClosing.tab == x.tab )
      {
        v19 = x.tab;
        v22 = x.data;
        if ( runtime_ifaceeq(x.tab, x.data, internal_poll_ErrFileClosing.data) )
        {
          tab = os_ErrClosed.tab;
          data = os_ErrClosed.data;
        }
        else
        {
          data = v22;
          tab = v19;
        }
      }

      v20 = tab;
      v23 = data;
      p_io_fs_PathError = (io_fs_PathError *)runtime_newobject((internal_abi_Type *)&RTYPE_io_fs_PathError);
      p_io_fs_PathError->Op.len = 5;
      p_io_fs_PathError->Op.str = (uint8 *)"close";
      v10 = file;
      str = file->name.str;
      p_io_fs_PathError->Path.len = file->name.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = str;
        v12 = v23;
        v1[1] = (uint8 *)v23;
      }
      else
      {
        v12 = v23;
      }

      p_io_fs_PathError->Path.str = str;
      p_io_fs_PathError->Err.tab = v20;
      p_io_fs_PathError->Err.data = v12;
      v13 = "`]-";
    }
    else
    {
      v10 = file;
      v13 = nullptr;
      p_io_fs_PathError = nullptr;
    }

    v18 = (internal_abi_ITab *)v13;
    v21 = p_io_fs_PathError;
    ptr._type = &RTYPE__ptr_os_file;
    ptr.data = v10;
    runtime_SetFinalizer(ptr, 0);
    result.tab = v18;
    result.data = v21;
  }
  else
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = &unk_374734;
  }

  return result;
}
