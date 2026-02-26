uint8_t __cdecl find_submit_history_result_index(uint8_t *history_result_index)
{
  int v1; // r3
  int v2; // r3
  int v4; // r3
  int v5; // r3
  int v6; // r3
  int v7; // r3
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2051]; // [sp+3Ch] [bp+3Ch] BYREF
  uint8_t i; // [sp+83Fh] [bp+83Fh]

  i = 0;
  if ( gPattern_test_counter >= gTest_loop - 1 )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: We had do %d tests, and strict standard are not ok\n");
    sub_4B58C(tmp1, 2048u, "We had do %d tests, and strict standard are not ok");
    log_to_file(tmp1, time_stamp);
    for ( i = 0; i < gTest_loop; ++i )
    {
      if ( gHistory_Result[i].test_standard == 1 )
      {
        *history_result_index = i;
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        v4 = *history_result_index;
        sub_4B38C("%s: find history result index: %d, and it is LOOSE_STANDARD\n");
        v5 = *history_result_index;
        sub_4B58C(tmp1, 2048u, "find history result index: %d, and it is LOOSE_STANDARD");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }

    *history_result_index = gPattern_test_counter;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v6 = *history_result_index;
    sub_4B38C("%s: find history result index: %d, and this time pattern test fail\n");
    v7 = *history_result_index;
    sub_4B58C(tmp1, 2048u, "find history result index: %d, and this time pattern test fail");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  else if ( gHistory_Result[gPattern_test_counter].test_standard )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Not find history result index, and go on testing. gPattern_test_counter = %d\n");
    sub_4B58C(tmp1, 2048u, "Not find history result index, and go on testing. gPattern_test_counter = %d");
    log_to_file(tmp1, time_stamp);
    return 2;
  }
  else
  {
    *history_result_index = gPattern_test_counter;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v1 = *history_result_index;
    sub_4B38C("%s: find history result index: %d, and it is STRICT_STANDARD\n");
    v2 = *history_result_index;
    sub_4B58C(tmp1, 2048u, "find history result index: %d, and it is STRICT_STANDARD");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
