int __fastcall Curl_tcpnodelay(int *a1, int fd)
{
  int v3; // r5
  int v4; // r2
  int *v6; // r0
  const char *v7; // r0
  int v8; // [sp+Ch] [bp-8h] BYREF

  v8 = 1;
  v3 = *a1;
  if ( setsockopt(fd, 6, 1, &v8, 4u) >= 0 )
  {
    return Curl_infof(v3, "TCP_NODELAY set\n", v4);
  }

  v6 = _errno_location();
  v7 = (const char *)Curl_strerror(a1, *v6);
  return Curl_infof(v3, "Could not set TCP_NODELAY: %s\n", v7);
}
