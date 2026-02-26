// Alternative name is '_free_work.part.12'
void __fastcall free_work_0(work **workptr, const char *file, const char *func, const int line)
{
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  snprintf(tmp42, 2048u, "Free work called with NULL work from %s %s:%d", (const char *)workptr, file, func);
  applog(3, tmp42, 0);
}
