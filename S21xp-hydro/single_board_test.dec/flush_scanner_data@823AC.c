int32_t flush_scanner_data()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF

  if ( detect_scan_code_gun() )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: %s can't detect scanner!!!.\n", "flush_scanner_data", "flush_scanner_data");
    snprintf(tmp1, 2048u, "%s can't detect scanner!!!.", "flush_scanner_data");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    scan_data_offset = 0;
    remain_data_len = 255;
    memset(scan_code_data, 0, sizeof(scan_code_data));
    return uart_flush(3u);
  }
}
