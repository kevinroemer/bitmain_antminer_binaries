// net/http.(*fileInfoDirs).name
string __gostk net_http__ptr_fileInfoDirs_name(net_http_fileInfoDirs_0 *d, int i)
{
  int v2; // r10
  int v3; // r1
  net_http_fileInfoDirs_0 ***v4; // r1
  void (*Hash)(void); // r1
  void *data; // [sp+4h] [bp-Ch] BYREF
  string v7; // [sp+8h] [bp-8h]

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

  Hash = (void (*)(void))d->array[i].tab[1].Hash;
  data = d->array[i].data;
  Hash();
  return v7;
}
