int Curl_infof(int result, const char *a2, ...)
{
  int v2; // r4
  size_t v3; // r0
  char s[2064]; // [sp+Ch] [bp-804h] BYREF
  const char *varg_r1; // [sp+81Ch] [bp+Ch]
  va_list varg_r2; // [sp+820h] [bp+10h] BYREF

  va_start(varg_r2, a2);
  varg_r1 = a2;
  v2 = result;
  if ( result )
  {
    if ( *(_BYTE *)(result + 784) )
    {
      curl_mvsnprintf(s, 2049, varg_r1, (char *)varg_r2);
      v3 = strlen(s);
      return Curl_debug(v2, 0, s, v3, 0);
    }
  }

  return result;
}
