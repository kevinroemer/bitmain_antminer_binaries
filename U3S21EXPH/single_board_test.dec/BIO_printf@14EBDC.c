int BIO_printf(int a1, char *a2, ...)
{
  va_list varg_r2; // [sp+10h] [bp+8h] BYREF

  va_start(varg_r2, a2);
  return BIO_vprintf(a1, (unsigned __int8 *)a2, (int *)&varg_r2);
}
