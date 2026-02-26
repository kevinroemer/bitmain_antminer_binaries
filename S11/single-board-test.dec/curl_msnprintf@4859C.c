int curl_msnprintf(int a1, int a2, const char *a3, ...)
{
  va_list varg_r3; // [sp+14h] [bp+Ch] BYREF

  va_start(varg_r3, a3);
  return curl_mvsnprintf(a1, a2, a3, (int *)varg_r3);
}
