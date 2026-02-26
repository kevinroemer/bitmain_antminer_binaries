char *curl_version()
{
  int v1; // r6
  char *v2; // r4
  int v3; // r0
  const char *v4; // r0

  if ( initialized_22785 )
  {
    return version_22786;
  }

  v1 = 186;
  strcpy(version_22786, "libcurl/7.48.0");
  v2 = byte_3B0FE2;
  v3 = Curl_ssl_version();
  if ( v3 )
  {
    v1 = 185 - v3;
    v2 = &byte_3B0FE2[v3 + 1];
    byte_3B0FE2[0] = 32;
  }

  v4 = (const char *)zlibVersion();
  curl_msnprintf(v2, v1, " zlib/%s", v4);
  initialized_22785 = 1;
  return version_22786;
}
