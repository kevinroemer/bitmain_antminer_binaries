// archive/zip.(*FileHeader).ModTime
time_Time __gostk archive_zip__ptr_FileHeader_ModTime(archive_zip_FileHeader *h)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  _BYTE v4[20]; // [sp+1Ch] [bp-14h] BYREF
  time_Time result; // [sp+38h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  archive_zip_msDosTimeToTime(h->ModifiedDate, h->ModifiedTime);
  v3 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v3, v4, &result);
  return result;
}
