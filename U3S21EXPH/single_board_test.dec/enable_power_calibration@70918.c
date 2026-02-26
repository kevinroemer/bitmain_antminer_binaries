bool enable_power_calibration()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2051]; // [sp+34h] [bp+34h] BYREF
  bool is_calibrated; // [sp+837h] [bp+837h] BYREF
  int32_t ret; // [sp+83Ch] [bp+83Ch]

  is_calibrated = 0;
  ret = bitmain_power_is_calibrated(&is_calibrated);
  if ( ret || !is_calibrated )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: warning:power is not calibration.\n\n");
    strcpy(tmp1, "warning:power is not calibration.\n");
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    bitmain_power_set_is_use_calibration_data(1);
    if ( bitmain_power_get_sn() )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: power sn:%s\n");
      sub_4B58C(tmp1, 2048u, "power sn:%s");
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    bitmain_power_get_calibration_date();
    sub_4B38C("%s: enable_power_calibration,calibration date:%d.\n\n");
    bitmain_power_get_calibration_date();
    sub_4B58C(tmp1, 2048u, "enable_power_calibration,calibration date:%d.\n");
    log_to_file(tmp1, time_stamp);
  }

  return is_calibrated;
}
