// net/http.(*fileInfoDirs).isDir
bool __gostk net_http__ptr_fileInfoDirs_isDir(net_http_fileInfoDirs_0 *d, int i)
{
  int v2; // r10
  int v3; // r1
  net_http_fileInfoDirs_0 ***v4; // r1
  void (*v5)(void); // r1
  void *data; // [sp+4h] [bp-8h] BYREF
  bool v7; // [sp+8h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_fileInfoDirs_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &d == *v4 )
    {
      *v4 = (net_http_fileInfoDirs_0 **)&data;
    }
  }

  if ( !d )
  {
    runtime_panicwrap();
  }

  if ( (unsigned int)i >= d->len )
  {
    runtime_panicIndex();
  }

  v5 = (void (*)(void))d->array[i].tab->Fun[0];
  data = d->array[i].data;
  v5();
  return v7;
}
