int curl_mfprintf(int a1, char *a2, ...)
{
  va_list varg_r2; // [sp+18h] [bp+Ch] BYREF

  va_start(varg_r2, a2);
  return dprintf_formatf(a1, (int (__fastcall *)(int, int))fputc, a2, (int *)varg_r2);
}
