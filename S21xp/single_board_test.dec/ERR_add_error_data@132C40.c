_DWORD *ERR_add_error_data(int a1, ...)
{
  va_list varg_r1; // [sp+14h] [bp+8h] BYREF

  va_start(varg_r1, a1);
  return ERR_add_error_vdata(a1, (int)&varg_r1);
}
