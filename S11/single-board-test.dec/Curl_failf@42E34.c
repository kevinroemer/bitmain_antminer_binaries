int Curl_failf(int a1, const char *a2, ...)
{
  const char *v2; // r6
  int result; // r0
  size_t v5; // r0
  size_t v6; // r3
  va_list varg_r2; // [sp+28h] [bp+14h] BYREF

  va_start(varg_r2, a2);
  v2 = (const char *)(a1 + 1436);
  curl_mvsnprintf(a1 + 1436, 16384, a2, (int *)varg_r2);
  result = *(_DWORD *)(a1 + 344);
  if ( result )
  {
    if ( !*(_BYTE *)(a1 + 34248) )
    {
      result = curl_msnprintf(result, 256, "%s", v2);
      *(_BYTE *)(a1 + 34248) = 1;
    }
  }

  if ( *(_BYTE *)(a1 + 784) )
  {
    v5 = strlen(v2);
    v6 = v5;
    if ( v5 <= 16382 )
    {
      v6 = v5 + 1;
      *(_BYTE *)(a1 + v5 + 1436) = 10;
      *(_BYTE *)(a1 + v5 + 1 + 1436) = 0;
    }

    return Curl_debug(a1, 0, v2, v6, 0);
  }

  return result;
}
