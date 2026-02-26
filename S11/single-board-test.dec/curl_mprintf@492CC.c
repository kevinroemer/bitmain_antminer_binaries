int curl_mprintf(char *a1, ...)
{
  va_list varg_r1; // [sp+14h] [bp+Ch] BYREF

  va_start(varg_r1, a1);
  return dprintf_formatf(stdout, (int (__fastcall *)(int, int))fputc, a1, (int *)varg_r1);
}
