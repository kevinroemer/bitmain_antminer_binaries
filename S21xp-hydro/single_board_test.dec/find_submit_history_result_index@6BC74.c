uint8_t __cdecl find_submit_history_result_index(uint8_t *history_result_index)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2051]; // [sp+3Ch] [bp+3Ch] BYREF
  uint8_t i; // [sp+83Fh] [bp+83Fh]

  i = 0;
  if ( gPattern_test_counter >= gTest_loop - 1 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: We had do %d tests, and strict standard are not ok\n",
      "find_submit_history_result_index",
      gPattern_test_counter + 1);
    snprintf(tmp1, 2048u, "We had do %d tests, and strict standard are not ok", gPattern_test_counter + 1);
    log_to_file(tmp1, time_stamp);
    for ( i = 0; i < gTest_loop; ++i )
    {
      if ( gHistory_Result[i].test_standard == 1 )
      {
        *history_result_index = i;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s: find history result index: %d, and it is LOOSE_STANDARD\n",
          "find_submit_history_result_index",
          *history_result_index);
        snprintf(tmp1, 2048u, "find history result index: %d, and it is LOOSE_STANDARD", *history_result_index);
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }

    *history_result_index = gPattern_test_counter;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: find history result index: %d, and this time pattern test fail\n",
      "find_submit_history_result_index",
      *history_result_index);
    snprintf(tmp1, 2048u, "find history result index: %d, and this time pattern test fail", *history_result_index);
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  else if ( gHistory_Result[gPattern_test_counter].test_standard )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Not find history result index, and go on testing. gPattern_test_counter = %d\n",
      "find_submit_history_result_index",
      gPattern_test_counter);
    snprintf(
      tmp1,
      2048u,
      "Not find history result index, and go on testing. gPattern_test_counter = %d",
      gPattern_test_counter);
    log_to_file(tmp1, time_stamp);
    return 2;
  }
  else
  {
    *history_result_index = gPattern_test_counter;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: find history result index: %d, and it is STRICT_STANDARD\n",
      "find_submit_history_result_index",
      *history_result_index);
    snprintf(tmp1, 2048u, "find history result index: %d, and it is STRICT_STANDARD", *history_result_index);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
