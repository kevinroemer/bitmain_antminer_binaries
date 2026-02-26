bool enable_power_calibration()
{
  int32_t calibration_date; // r0
  int32_t v1; // r0
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[259]; // [sp+34h] [bp+34h] BYREF
  bool is_calibrated; // [sp+137h] [bp+137h] BYREF
  int32_t ret; // [sp+138h] [bp+138h]
  const char *sn; // [sp+13Ch] [bp+13Ch]

  is_calibrated = 0;
  sn = bitmain_power_get_sn();
  if ( sn )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : power sn:%s\n", "enable_power_calibration", sn);
    snprintf(tmp1, 256u, "power sn:%s", sn);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : can not get power sn:\n", "enable_power_calibration");
    strcpy(tmp1, "can not get power sn:");
  }

  log_to_file(tmp1, time_stamp);
  ret = bitmain_power_is_calibrated(&is_calibrated);
  if ( ret || !is_calibrated )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : warning:power is not calibration.\n", "enable_power_calibration");
    strcpy(tmp1, "warning:power is not calibration.");
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    bitmain_power_set_is_use_calibration_data(1);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    calibration_date = bitmain_power_get_calibration_date();
    printf("%s : enable_power_calibration,calibration date:%d.\n", "enable_power_calibration", calibration_date);
    v1 = bitmain_power_get_calibration_date();
    snprintf(tmp1, 256u, "enable_power_calibration,calibration date:%d.", v1);
    log_to_file(tmp1, time_stamp);
  }

  return is_calibrated;
}
