// os.(*fileStat).ModTime
time_Time __gostk os__ptr_fileStat_ModTime(os_fileStat *fs)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int str_low; // r11
  time_Time result; // [sp+8h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  str_low = SLOBYTE(fs->name.str);
  ((void (__fastcall *)(int, time_Time *, time_Time *))loc_8F0AC)(v3, &fs->modTime, &result);
  return result;
}
