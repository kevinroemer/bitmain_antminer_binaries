int Curl_add_bufferf(void **a1, int a2, ...)
{
  const char *v3; // r0
  char *v4; // r4
  size_t v5; // r0
  int v6; // r6
  va_list varg_r2; // [sp+20h] [bp+14h] BYREF

  va_start(varg_r2, a2);
  v3 = (const char *)curl_mvaprintf(a2, (int *)varg_r2);
  v4 = (char *)v3;
  if ( v3 )
  {
    v5 = strlen(v3);
    v6 = Curl_add_buffer(a1, v4, v5);
    Curl_cfree(v4);
  }
  else
  {
    v6 = 27;
    Curl_cfree(*a1);
    Curl_cfree(a1);
  }

  return v6;
}
