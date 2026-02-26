// net/http.(*fileInfoDirs).len
int __gostk net_http__ptr_fileInfoDirs_len(net_http_fileInfoDirs_0 *d)
{
  int v1; // r10
  int v2; // r1
  net_http_fileInfoDirs_0 ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_fileInfoDirs_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &d == *v3 )
    {
      *v3 = (net_http_fileInfoDirs_0 **)&v4;
    }
  }

  if ( !d )
  {
    runtime_panicwrap();
  }

  return d->len;
}
