bool __fastcall tailmatch(const char *a1, const char *a2)
{
  size_t v4; // r4
  size_t v5; // r0
  size_t v6; // r5
  const char *v8; // r6

  v4 = strlen(a1);
  v5 = strlen(a2);
  v6 = v5;
  if ( v4 > v5 )
  {
    return 0;
  }

  v8 = &a2[v5 - v4];
  if ( !Curl_raw_equal(a1, v8) )
  {
    return 0;
  }

  if ( v6 == v4 )
  {
    return 1;
  }

  return *(v8 - 1) == 46;
}
