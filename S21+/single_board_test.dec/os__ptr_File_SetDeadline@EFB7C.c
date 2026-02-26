// os.(*File).SetDeadline
error_0 __gostk os__ptr_File_SetDeadline(os_File_0 *f, time_Time t)
{
  int v2; // r10
  int v3; // r1
  time_Time v4; // [sp+8h] [bp-1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F0AC)();
  return os__ptr_File_setDeadline(f, v4);
}
