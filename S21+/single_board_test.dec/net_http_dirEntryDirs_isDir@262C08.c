// net/http.dirEntryDirs.isDir
bool __gostk net_http_dirEntryDirs_isDir(net_http_dirEntryDirs_0 d, int i)
{
  int v2; // r10
  int v3; // r1
  void *data; // [sp+4h] [bp-8h]
  bool v5; // [sp+8h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (unsigned int)i >= d.len )
  {
    runtime_panicIndex();
  }

  data = d.array[i].data;
  ((void (*)(void))d.array[i].tab[1].Inter)();
  return v5;
}
