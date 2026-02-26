void __noreturn kill_work()
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  cg_completion_timeout(_kill_work, nullptr, 5000);
  strcpy(tmp42, "Shutdown signal received.");
  applog(3, tmp42, 1);
  quit(0);
}
