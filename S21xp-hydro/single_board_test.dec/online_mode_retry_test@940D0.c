void __cdecl online_mode_retry_test(int chain)
{
  char tmp42[256]; // [sp+8h] [bp+8h] BYREF

  strcpy(tmp42, "online mode retry test");
  puts(tmp42);
  stop_threads();
  power_down_and_fan(chain);
  cancle_pause_recv_nonce();
  sleep(10u);
}
