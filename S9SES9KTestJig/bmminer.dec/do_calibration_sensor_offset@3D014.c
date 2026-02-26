int8_t __cdecl do_calibration_sensor_offset(
        unsigned __int8 device,
        unsigned __int8 chip_addr,
        int chain,
        int temp_chip_index)
{
  int v4; // r3
  char tmp42[2048]; // [sp+24h] [bp+14h] BYREF
  int8_t middle; // [sp+C27h] [bp+C17h]
  int check_ok_counter; // [sp+C28h] [bp+C18h]
  int get_value_once; // [sp+C2Ch] [bp+C1Ch]
  int8_t retry_Time_Count; // [sp+C32h] [bp+C22h]
  int8_t error_Limit; // [sp+C33h] [bp+C23h]
  int16_t ret; // [sp+C34h] [bp+C24h]
  int8_t local; // [sp+C36h] [bp+C26h]
  int8_t offset; // [sp+C37h] [bp+C27h]

  offset = 0;
  local = 0;
  ret = 0;
  error_Limit = 0;
  retry_Time_Count = 0;
  get_value_once = 0;
  check_ok_counter = 0;
  if ( dev->TempChipType[chain][temp_chip_index] != 26 && dev->TempChipType[chain][temp_chip_index] != 85 )
  {
    DEVICEADDR[chain] = -104;
    device = DEVICEADDR[chain];
    ret = check_reg_temp(device, 254u, 0, 0, chip_addr, chain);
    dev->TempChipType[chain][temp_chip_index] = ret;
    if ( dev->TempChipType[chain][temp_chip_index] != 26 && dev->TempChipType[chain][temp_chip_index] != 85 )
    {
      DEVICEADDR[chain] = -102;
      device = DEVICEADDR[chain];
      ret = check_reg_temp(device, 254u, 0, 0, chip_addr, chain);
      dev->TempChipType[chain][temp_chip_index] = ret;
      if ( dev->TempChipType[chain][temp_chip_index] != 26 && dev->TempChipType[chain][temp_chip_index] != 85 )
      {
        DEVICEADDR[chain] = -100;
        device = DEVICEADDR[chain];
        ret = check_reg_temp(device, 254u, 0, 0, chip_addr, chain);
        dev->TempChipType[chain][temp_chip_index] = ret;
        v4 = dev->TempChipType[chain][temp_chip_index];
      }
    }
  }

  if ( dev->TempChipType[chain][temp_chip_index] == 26 )
  {
    is218_Temp = 1;
  }

  check_reg_temp(device, 9u, 4u, 1u, chip_addr, chain);
  check_reg_temp(device, 17u, offset, 1u, chip_addr, chain);
  ret = check_reg_temp(device, 0, 0, 0, chip_addr, chain);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "[%s] get local temp is %d\n", "do_calibration_sensor_offset", (unsigned __int8)ret);
    applog(5, tmp42, 0);
  }

  local = get_local((unsigned __int8)ret);
  ret = check_reg_temp(device, 1u, 0, 0, chip_addr, chain);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "[%s] get remote temp is %d\n", "do_calibration_sensor_offset", (unsigned __int8)ret);
    applog(5, tmp42, 0);
  }

  middle = ret & 0xBF;
  offset = calc_offset((char)(ret & 0xBF), local);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "offset local:%d remote:%d offset:%d \n", local, middle, offset);
    applog(5, tmp42, 0);
  }

  if ( offset <= 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(
        tmp42,
        2048u,
        "Warning: Chain[%d] chip[%d] local:%hhd remote:%hhd offset:%hhd, will fixed offset=27\n",
        chain,
        chip_addr,
        local,
        middle,
        offset);
      applog(5, tmp42, 0);
    }

    offset = 27;
  }

  ret = check_reg_temp(device, 17u, offset, 1u, chip_addr, chain);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(
      tmp42,
      2048u,
      "New offset Chain[%d] chip[%d] local:%hhd remote:%hhd offset:%hhd \n",
      chain,
      chip_addr,
      local,
      middle,
      offset);
    applog(5, tmp42, 0);
  }

  return offset;
}
