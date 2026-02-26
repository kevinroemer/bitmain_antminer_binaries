// os.(*File).Stat
retval_F2994 __gostk os__ptr_File_Stat(os_File_0 *f)
{
  int v1; // r10
  int v2; // r1
  int state; // r11
  error_0 v4; // r0
  error_0 v5; // [sp+Ch] [bp-18h]
  os_fileStat *fs; // [sp+20h] [bp-4h]
  retval_F2994 result; // [sp+2Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( f )
  {
    fs = (os_fileStat *)runtime_newobject((internal_abi_Type *)&RTYPE_os_fileStat);
    state = f->file->pfd.fdmu.state;
    v5 = internal_poll__ptr_FD_Fstat(&f->file->pfd, &fs->sys);
    v4.tab = v5.tab;
    if ( v5.tab )
    {
      v4.data = v5.data;
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1 = os__ptr_File_wrapErr(f, (string)(*(unsigned int *)"7\x8B0" | 0x400000000LL), v4);
    }
    else
    {
      os_fillFileStatFromSys(fs, f->file->name);
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_os_fileStat_comma_io_fs_FileInfo;
      result._r0.data = fs;
      result._r1 = 0;
    }
  }
  else
  {
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1 = os_ErrInvalid;
  }

  return result;
}
