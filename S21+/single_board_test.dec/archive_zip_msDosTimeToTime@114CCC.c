// archive/zip.msDosTimeToTime
time_Time __gostk archive_zip_msDosTimeToTime(uint16 dosDate, uint16 dosTime)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  _BYTE v5[20]; // [sp+38h] [bp-14h] BYREF
  time_Time result; // [sp+54h] [bp+8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  time_Date(
    (unsigned __int16)((dosDate >> 9) + 1980),
    (dosDate >> 5) & 0xF,
    dosDate & 0x1F,
    dosTime >> 11,
    (dosTime >> 5) & 0x3F,
    (unsigned __int16)(2 * (dosTime & 0x1F)),
    0,
    time_UTC);
  v4 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v4, v5, &result);
  return result;
}
