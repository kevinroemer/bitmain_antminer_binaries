// os.(*File).Write
retval_EF1D4 __gostk os__ptr_File_Write(os_File_0 *f, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r2
  int state; // r11
  int r0; // r0
  internal_abi_ITab *v8; // r1
  void *v9; // r2
  internal_abi_ITab *v10; // r3
  void *v11; // r4
  _BOOL4 v12; // r5
  os_File_0 *v13; // r5
  error_0 v14; // kr00_8
  string p; // [sp+8h] [bp-2Ch]
  bool p_8; // [sp+10h] [bp-24h]
  retval_E904C v17; // [sp+14h] [bp-20h]
  internal_abi_ITab *v18; // [sp+24h] [bp-10h]
  int v19; // [sp+28h] [bp-Ch]
  retval_EF1D4 result; // [sp+48h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( f )
  {
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    tab = os_ErrInvalid.tab;
    data = os_ErrInvalid.data;
  }

  if ( tab )
  {
    result.n = 0;
    result.err.tab = tab;
    result.err.data = data;
  }
  else
  {
    state = f->file->pfd.fdmu.state;
    v17 = internal_poll__ptr_FD_Write(&f->file->pfd, b);
    r0 = v17._r0;
    v8 = v17._r1.tab;
    v9 = v17._r1.data;
    if ( v17._r0 < 0 )
    {
      r0 = 0;
    }

    if ( b.len == r0 )
    {
      v10 = nullptr;
      v11 = nullptr;
    }
    else
    {
      v10 = io_ErrShortWrite.tab;
      v11 = io_ErrShortWrite.data;
    }

    v19 = r0;
    v18 = v10;
    if ( v17._r1.tab == &go_itab_syscall_Errno_comma_error )
    {
      p_8 = runtime_ifaceeq(v17._r1.tab, v17._r1.data, " ");
      v8 = v17._r1.tab;
      v9 = v17._r1.data;
      v10 = v18;
      v12 = p_8;
      r0 = v19;
    }
    else
    {
      v12 = 0;
    }

    if ( v12 )
    {
      v13 = f;
      if ( f->file->stdoutOrErr )
      {
        os_sigpipe();
        r0 = v19;
        v8 = v17._r1.tab;
        v9 = v17._r1.data;
        v10 = v18;
        v13 = f;
      }
    }
    else
    {
      v13 = f;
    }

    if ( v8 )
    {
      p.str = (uint8 *)"write";
      p.len = 5;
      v14 = os__ptr_File_wrapErr(v13, p, (error_0)__PAIR64__((unsigned int)v9, (unsigned int)v8));
      v11 = v14.data;
      v10 = v14.tab;
      r0 = v19;
    }

    result.n = r0;
    result.err.tab = v10;
    result.err.data = v11;
  }

  return result;
}
