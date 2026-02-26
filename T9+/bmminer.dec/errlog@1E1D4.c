void __noreturn errlog(const char *fmt, ...)
{
  va_list varg_r1; // [sp+1Ch] [bp+10h] BYREF

  va_start(varg_r1, fmt);
  vsnprintf(exit_buf, 512u, fmt, varg_r1);
  applog(3, exit_buf, 1);
  exit(1);
}
