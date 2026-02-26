// net/http.fileInfoDirs.name
string __gostk net_http_fileInfoDirs_name(net_http_fileInfoDirs_0 d, int i)
{
  int v2; // r10
  int v3; // r1
  void *data; // [sp+4h] [bp-Ch]
  string v7; // 0:^8.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( (unsigned int)i >= d.len )
  {
    runtime_panicIndex();
  }

  data = d.array[i].data;
  ((void (*)(void))d.array[i].tab[1].Hash)();
  return v7;
}
