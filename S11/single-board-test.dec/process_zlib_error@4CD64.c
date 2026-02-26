int __fastcall process_zlib_error(int *a1, int a2)
{
  const char *v2; // r2
  int v3; // r0

  v2 = *(const char **)(a2 + 24);
  v3 = *a1;
  if ( v2 )
  {
    Curl_failf(v3, "Error while processing content unencoding: %s", v2);
  }
  else
  {
    Curl_failf(v3, "Error while processing content unencoding: Unknown failure within decompression software.");
  }

  return 61;
}
