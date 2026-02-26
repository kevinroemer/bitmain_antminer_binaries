int run_sweep_test_after_PT2_test()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF

  if ( easy_check_base_PT2_result(gPattern_test_counter) )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Base PT2 is OK,continue run sweep test...\n");
    strcpy(tmp1, "Base PT2 is OK,continue run sweep test...");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Base PT2 is ok,still run sweep test to matche lowest level\n");
    strcpy(tmp1, "Base PT2 is ok,still run sweep test to matche lowest level");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Base PT2 is Error, run sweep test to matche lowest level\n");
    strcpy(tmp1, "Base PT2 is Error, run sweep test to matche lowest level");
  }

  log_to_file(tmp1, time_stamp);
  gPattern_test_counter = gTest_loop - 1;
  return run_sweep_test_after_by_PT2_info(-1);
}
