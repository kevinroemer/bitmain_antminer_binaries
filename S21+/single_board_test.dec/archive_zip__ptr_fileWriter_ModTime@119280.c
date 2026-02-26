// archive/zip.(*fileWriter).ModTime
time_Time __gostk archive_zip__ptr_fileWriter_ModTime(archive_zip_fileWriter_0 *h)
{
  int v1; // r10
  int v2; // r1
  uint16 **v3; // r1
  int v4; // r0
  uint16 dosDate; // [sp+4h] [bp-2Ch] BYREF
  time_Time v6; // [sp+8h] [bp-28h]
  _BYTE v7[20]; // [sp+1Ch] [bp-14h] BYREF
  time_Time result; // [sp+38h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(uint16 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &h == (archive_zip_fileWriter_0 **)*v3 )
    {
      *v3 = &dosDate;
    }
  }

  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  v6 = archive_zip_msDosTimeToTime(h->header->FileHeader->ModifiedDate, h->header->FileHeader->ModifiedTime);
  v4 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v4, v7, &result);
  return result;
}
