// net.(*file).stat
// local variable allocation has failed, the output may be wrong!
retval_1D2080 __gostk net__ptr_file_stat(int64 size, net_file_0 *f)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *v4; // r2
  void *v5; // r3
  time_Location *v6; // r3
  retval_F2994 v7; // [sp+8h] [bp-34h]
  int v8; // [sp+20h] [bp-1Ch]
  retval_1D2080 mtime_8; // [sp+4Ch] [bp+10h] OVERLAPPED

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, char *))loc_8ECBC)(0, (char *)&size + 4);
  v7 = os__ptr_File_Stat((os_File_0 *)*(_DWORD *)size);
  if ( v7._r1.tab )
  {
    HIDWORD(mtime_8.mtime.ext) = ((int (__fastcall *)(_DWORD, char *))loc_8ECBC)(0, (char *)&size + 4);
    mtime_8.mtime.loc = nullptr;
    mtime_8.err.tab = v4;
    mtime_8.err.data = v5;
  }
  else
  {
    ((void (__gostk *)(void *))v7._r0.tab[1].Inter)(v7._r0.data);
    ((void (*)(void))loc_8F0AC)();
    v8 = ((int (__gostk *)(void *))v7._r0.tab[1].Fun[0])(v7._r0.data);
    ((void (*)(void))loc_8F0AC)();
    HIDWORD(mtime_8.mtime.ext) = v8;
    mtime_8.mtime.loc = v6;
    mtime_8.err.tab = nullptr;
    mtime_8.err.data = nullptr;
  }

  return mtime_8;
}
