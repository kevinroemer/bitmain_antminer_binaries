char *__fastcall Curl_strerror(int a1, int a2)
{
  char *v4; // r4
  int *v5; // r6
  int v6; // r7
  char *v7; // r0
  char *v8; // r0
  char *result; // r0

  v4 = (char *)(a1 + 692);
  v5 = _errno_location();
  v6 = *v5;
  *(_BYTE *)(a1 + 692) = 0;
  if ( _xpg_strerror_r(a2, v4, 255u) )
  {
    if ( !*(_BYTE *)(a1 + 692) )
    {
      curl_msnprintf(v4, 255, "Unknown error %d", a2);
    }
  }

  *(_BYTE *)(a1 + 947) = 0;
  v7 = strrchr(v4, 10);
  if ( v7 )
  {
    if ( v7 - v4 > 1 )
    {
      *v7 = 0;
    }
  }

  v8 = strrchr(v4, 13);
  if ( v8 )
  {
    if ( v8 - v4 > 0 )
    {
      *v8 = 0;
    }
  }

  result = v4;
  if ( *v5 != v6 )
  {
    *v5 = v6;
  }

  return result;
}
