void __cdecl __noreturn sighandler(int sig)
{
  int siga; // [sp+4h] [bp+4h]
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF

  siga = sig;
  sigaction_0(15, &termhandler, nullptr);
  sigaction_0(2, &inthandler, nullptr);
  sigaction_0(6, &abrthandler, nullptr);
  sigaction_0(11, &abrthandler, nullptr);
  sigaction_0(4, &abrthandler, nullptr);
  sigaction_0(8, &abrthandler, nullptr);
  printf("sig:%d", siga);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : sig:%d\n", "sighandler", siga);
  snprintf(tmp1, 256u, "sig:%d", siga);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : sighandler power off hashboard\n", "sighandler");
  strcpy(tmp1, "sighandler power off hashboard");
  log_to_file(tmp1, time_stamp);
  bitmain_power_off();
  exit(0);
}
