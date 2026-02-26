int AddFormDataf(_DWORD **a1, int *a2, char *a3, ...)
{
  int v5; // r3
  char var1004[4104]; // [sp+18h] [bp-1004h] BYREF
  int varg_r3; // [sp+1034h] [bp+18h] BYREF
  va_list varg_r3a; // [sp+1034h] [bp+18h]
  va_list va1; // [sp+1038h] [bp+1Ch] BYREF

  va_start(va1, a3);
  va_start(varg_r3a, a3);
  varg_r3 = va_arg(va1, _DWORD);
  curl_mvsnprintf(var1004, 4096, a3, (int *)varg_r3a);
  return AddFormData(a1, 0, var1004, v5, 0, a2);
}
