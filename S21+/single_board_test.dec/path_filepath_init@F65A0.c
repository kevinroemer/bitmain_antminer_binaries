// path/filepath.init
void __gostk path_filepath_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  void *data; // r1
  void *v4; // r1

  v2 = *(_DWORD *)(v1 + 8);
  data = io_fs_SkipDir.data;
  path_filepath_SkipDir.tab = io_fs_SkipDir.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = data;
    v0[1] = path_filepath_SkipDir.data;
  }

  path_filepath_SkipDir.data = data;
  v4 = io_fs_SkipAll.data;
  path_filepath_SkipAll.tab = io_fs_SkipAll.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v4;
    v0[1] = path_filepath_SkipAll.data;
  }

  path_filepath_SkipAll.data = v4;
}
