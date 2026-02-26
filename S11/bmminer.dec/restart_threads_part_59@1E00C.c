void __noreturn restart_threads_part_59()
{
  char v0[2052]; // [sp+0h] [bp-804h] BYREF

  strcpy(v0, "Failed to create restart thread");
  applog(3, v0, 1);
  _quit(1, 1);
}
