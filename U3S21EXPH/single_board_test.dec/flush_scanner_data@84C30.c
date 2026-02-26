int32_t flush_scanner_data()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF

  if ( detect_scan_code_gun() )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: %s can't detect scanner!!!.\n");
    sub_4B58C(tmp1, 2048u, "%s can't detect scanner!!!.");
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
