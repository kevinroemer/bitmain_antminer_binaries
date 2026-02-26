// os.(*File).wrapErr
error_0 __gostk os__ptr_File_wrapErr(os_File_0 *f, string op, error_0 err)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *v6; // r0
  _BOOL4 v7; // r1
  void *data; // r1
  io_fs_PathError *p_io_fs_PathError; // r0
  uint8 *str; // r1
  uint8 *v11; // r1
  void *v12; // r2
  string a1; // r0
  interface__0 tab; // [sp+4h] [bp-24h]
  string x; // [sp+8h] [bp-20h]
  string xa; // [sp+8h] [bp-20h]
  void *y; // [sp+Ch] [bp-1Ch]
  string val; // [sp+18h] [bp-10h]
  internal_abi_ITab *err_tab_0; // [sp+20h] [bp-8h]
  void *err_data_0; // [sp+24h] [bp-4h]
  error_0 result; // [sp+40h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = err.tab;
  if ( !err.tab
    || (err.tab == io_EOF.tab
      ? (v7 = runtime_ifaceeq(err.tab, err.data, io_EOF.data), v6 = err.tab)
      : (internal_abi_ITab *)(v7 = 0),
        v7) )
  {
    result.tab = v6;
    result.data = err.data;
    return result;
  }

  if ( v6 != internal_poll_ErrFileClosing.tab )
  {
    goto LABEL_x9D0;
  }

  if ( !runtime_ifaceeq(v6, err.data, internal_poll_ErrFileClosing.data) )
  {
    v6 = err.tab;

LABEL_x9D0:
    if ( os_checkWrapErr )
    {
      if ( errors_Is((error_0)__PAIR64__((unsigned int)err.data, (unsigned int)v6), internal_poll_ErrFileClosing) )
      {
        x.str = (uint8 *)((int (__gostk *)(void *))err.tab->Fun[0])(err.data);
        a1 = x;
        xa.str = (uint8 *)"unexpected error wrapping poll.ErrFileClosing: ";
        xa.len = 47;
        val = runtime_concatstring2(nullptr, xa, a1);
        y = runtime_convTstring(val);
        tab._type = (internal_abi_Type *)&RTYPE_string;
        tab.data = y;
        runtime_gopanic(tab);
      }

      v6 = err.tab;
    }

    data = err.data;
    goto LABEL_xA1C;
  }

  v6 = os_ErrClosed.tab;
  data = os_ErrClosed.data;

LABEL_xA1C:
  err_tab_0 = v6;
  err_data_0 = data;
  p_io_fs_PathError = (io_fs_PathError *)runtime_newobject((internal_abi_Type *)&RTYPE_io_fs_PathError);
  p_io_fs_PathError->Op.len = op.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = op.str;
    *v3 = op.str;
  }
  else
  {
    str = op.str;
  }

  p_io_fs_PathError->Op.str = str;
  v11 = f->file->name.str;
  p_io_fs_PathError->Path.len = f->file->name.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v11;
    v12 = err_data_0;
    v3[1] = (uint8 *)err_data_0;
  }
  else
  {
    v12 = err_data_0;
  }

  p_io_fs_PathError->Path.str = v11;
  p_io_fs_PathError->Err.tab = err_tab_0;
  p_io_fs_PathError->Err.data = v12;
  result.tab = (internal_abi_ITab *)"`]-";
  result.data = p_io_fs_PathError;
  return result;
}
