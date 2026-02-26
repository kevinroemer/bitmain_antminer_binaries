// os.fileWithoutReadFrom.SetWriteDeadline
error_0 __gostk os_fileWithoutReadFrom_SetWriteDeadline(os_fileWithoutReadFrom_0 f, time_Time t)
{
  int v2; // r10
  int v3; // r1
  os_File_0 ***v4; // r1
  os_File_0 *File; // [sp+4h] [bp-34h] BYREF
  time_Time v6; // [sp+8h] [bp-30h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(os_File_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &f == (os_fileWithoutReadFrom_0 *)*v4 )
    {
      *v4 = &File;
    }
  }

  ((void (*)(void))loc_8F0AC)();
  File = f.File;
  ((void (*)(void))loc_8F0AC)();
  return os__ptr_File_setWriteDeadline(File, v6);
}
