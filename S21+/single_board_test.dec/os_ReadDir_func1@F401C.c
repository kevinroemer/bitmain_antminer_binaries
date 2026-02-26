// os.ReadDir.func1
int __gostk os_ReadDir_func1(io_fs_DirEntry_0 a, io_fs_DirEntry_0 b)
{
  int v2; // r10
  int v3; // r1
  int v4; // [sp+14h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__gostk *)(void *))a.tab[1].Type)(a.data);
  ((void (__gostk *)(void *))b.tab[1].Type)(b.data);
  runtime_cmpstring();
  return v4;
}
