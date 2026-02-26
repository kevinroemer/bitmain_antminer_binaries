void *__fastcall Curl_memdup(const void *a1, size_t size)
{
  void *v4; // r0
  void *v5; // r5

  v4 = Curl_cmalloc(size);
  v5 = v4;
  if ( v4 )
  {
    memcpy(v4, a1, size);
  }

  return v5;
}
