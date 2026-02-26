// os.(*File).setWriteDeadline
error_0 __gostk os__ptr_File_setWriteDeadline(os_File_0 *f, time_Time t)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r3
  void *data; // r4
  int state; // r11
  time_Time v7; // [sp+8h] [bp-38h]
  os_file_0 *fd; // [sp+3Ch] [bp-4h]
  error_0 result; // [sp+5Ch] [bp+1Ch]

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
    result.tab = tab;
    result.data = data;
  }
  else
  {
    fd = f->file;
    state = f->file->pfd.fdmu.state;
    ((void (*)(void))loc_8F0AC)();
    ((void (*)(void))loc_8F0AC)();
    return internal_poll_setDeadlineImpl(&fd->pfd, v7, 119);
  }

  return result;
}
