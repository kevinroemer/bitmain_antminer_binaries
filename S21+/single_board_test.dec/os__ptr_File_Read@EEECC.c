// os.(*File).Read
retval_EEECC __gostk os__ptr_File_Read(os_File_0 *f, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r2
  int state; // r11
  retval_E8C9C v7; // [sp+14h] [bp-10h]
  retval_EEECC result; // [sp+38h] [bp+14h]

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
    v7 = internal_poll__ptr_FD_Read(&f->file->pfd, b);
    result.n = v7._r0;
    result.err = os__ptr_File_wrapErr(f, (string)(*(unsigned int *)"Ê0" | 0x400000000LL), v7._r1);
  }

  return result;
}
