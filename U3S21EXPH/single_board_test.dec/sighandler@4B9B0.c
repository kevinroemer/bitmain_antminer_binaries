void __cdecl sighandler(int sig)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  sub_4B474(15, &termhandler, nullptr);
  sub_4B474(2, &inthandler, nullptr);
  sub_4B474(6, &abrthandler, nullptr);
  print_time_stamp(time_stamp, 48);
  sub_4B38C((const char *)&off_1D700C);
  sub_4B38C("%s: sighandler power off hashboard singal is %d\n");
  sub_4B58C(tmp1, 2048u, "sighandler power off hashboard singal is %d");
  log_to_file(tmp1, time_stamp);
  bitmain_power_off();
  sub_4B654(0);
}
