void __cdecl online_mode_retry_test(int chain)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : online mode retry test\n", "online_mode_retry_test");
  strcpy(tmp1, "online mode retry test");
  log_to_file(tmp1, time_stamp);
  stop_threads();
  power_down_and_fan(chain);
  cancle_pause_recv_nonce();
  sleep(10u);
}
