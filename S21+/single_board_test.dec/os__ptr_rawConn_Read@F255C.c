// os.(*rawConn).Read
error_0 __gostk os__ptr_rawConn_Read(os_rawConn_0 *c, funcuintptr_bool f)
{
  int v2; // r10
  int v3; // r1
  os_File_0 *file; // r1
  error_0 v5; // r2
  int state; // r11
  error_0 v7; // r0
  os_File_0 *v8; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  file = c->file;
  if ( c->file )
  {
    v5 = 0;
  }
  else
  {
    v5 = os_ErrInvalid;
  }

  if ( v5.tab )
  {
    return v5;
  }

  state = file->file->pfd.fdmu.state;
  v7 = internal_poll__ptr_FD_RawRead(&file->file->pfd, f);
  v8 = c->file;
  return v7;
}
