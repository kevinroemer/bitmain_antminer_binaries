void *curl_version_info()
{
  int v0; // r0

  if ( !initialized_22795 )
  {
    v0 = Curl_ssl_version();
    dword_194AFC = (int)&ssl_buffer_22796;
    dword_194B04 = zlibVersion(v0);
    initialized_22795 = 1;
  }

  return &version_info;
}
