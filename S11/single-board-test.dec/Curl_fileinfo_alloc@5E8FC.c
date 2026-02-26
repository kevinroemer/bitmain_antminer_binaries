void *Curl_fileinfo_alloc()
{
  void *v0; // r0
  void *v1; // r4

  v0 = Curl_cmalloc(72u);
  v1 = v0;
  if ( v0 )
  {
    memset(v0, 0, 72u);
  }

  return v1;
}
