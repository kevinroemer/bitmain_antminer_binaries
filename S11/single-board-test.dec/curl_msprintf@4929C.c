int curl_msprintf(int a1, char *a2, ...)
{
  int result; // r0
  _DWORD var10[6]; // [sp+4h] [bp-10h] BYREF
  va_list varg_r2; // [sp+20h] [bp+Ch] BYREF

  va_start(varg_r2, a2);
  var10[0] = a1;
  va_copy(&var10[2], varg_r2);
  result = dprintf_formatf((int)var10, (int (__fastcall *)(int, int))storebuffer, a2, (int *)varg_r2);
  *(_BYTE *)var10[0] = 0;
  return result;
}
