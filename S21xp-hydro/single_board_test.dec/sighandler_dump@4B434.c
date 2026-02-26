void __cdecl __noreturn sighandler_dump(int sig)
{
  int siga; // [sp+4h] [bp+4h]
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  siga = sig;
  sigaction_0(11, &segvhandler, nullptr);
  sigaction_0(7, &bushandler, nullptr);
  ShowStack();
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1D2FBC, time_stamp);
  printf("%s: sighandler power off hashboard singal is %d\n", "sighandler_dump", siga);
  snprintf(tmp1, 2048u, "sighandler power off hashboard singal is %d", siga);
  log_to_file(tmp1, time_stamp);
  bitmain_power_off();
  exit(0);
}
