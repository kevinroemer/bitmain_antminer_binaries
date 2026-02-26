// os.(*unixDirent).String
string __gostk os__ptr_unixDirent_String(os_unixDirent_0 *d)
{
  int v1; // r10
  int v2; // r1
  io_fs_DirEntry_0 dir; // [sp+4h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  dir.tab = (internal_abi_ITab *)go_itab__ptr_os_unixDirent_comma_io_fs_DirEntry;
  dir.data = d;
  return io_fs_FormatDirEntry(dir);
}
