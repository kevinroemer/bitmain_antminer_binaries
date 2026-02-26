int8_t __cdecl calibration_sensor_offset(unsigned __int8 device, int chain)
{
  int v2; // r3
  int v3; // r4
  int8_t v4; // r0
  char tmp42[2048]; // [sp+30h] [bp+8h] BYREF
  char temp_offset[11]; // [sp+C30h] [bp+C08h] BYREF
  int8_t local; // [sp+C3Bh] [bp+C13h]
  unsigned int ret; // [sp+C3Ch] [bp+C14h]
  int i; // [sp+C40h] [bp+C18h]
  unsigned __int8 v12; // [sp+C47h] [bp+C1Fh]

  ret = 0;
  local = 0;
  pthread_mutex_lock(&iic_mutex);
  get_temperature_offset_value(chain, (unsigned __int8 *)temp_offset);
  pthread_mutex_unlock(&iic_mutex);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(
      tmp42,
      2048u,
      "Chain[J%d] PIC temp offset=%d,%d,%d,%d,%d,%d,%d,%d,%d,%d\n",
      chain,
      temp_offset[0],
      temp_offset[1],
      temp_offset[2],
      temp_offset[3],
      temp_offset[4],
      temp_offset[5],
      temp_offset[6],
      temp_offset[7],
      temp_offset[8],
      temp_offset[9]);
    applog(5, tmp42, 0);
  }

  temp_offset[8] &= 31u;
  if ( temp_offset[8] == 7 )
  {
    DEVICEADDR[chain] = -100;
  }

  else if ( temp_offset[8] == 9 || temp_offset[8] == 6 )
  {
    DEVICEADDR[chain] = -102;
  }
  else
  {
    DEVICEADDR[chain] = -104;
  }

  v12 = DEVICEADDR[chain];
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "chain[%d] temp chip I2C addr=0x%02x\n", chain, v12);
    applog(5, tmp42, 0);
  }

  if ( temp_offset[8] != 1 && temp_offset[8] != 2 )
  {
    chip_hasNoMiddle = 1;
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "chain[%d] has no middle temp, use special fix mode.\n", chain);
      applog(5, tmp42, 0);
    }
  }

  dev->chain_asic_temp_num[chain] = 0;
  for ( i = 0; i <= 3; ++i )
  {
    if ( temp_offset[2 * i] > 0 && temp_offset[2 * i] <= 107 )
    {
      dev->TempChipAddr[chain][dev->chain_asic_temp_num[chain]] = 2 * (temp_offset[2 * i] - 1);
      middle_Offset[8 * chain + dev->chain_asic_temp_num[chain]] = temp_offset[2 * i + 1];
      set_misc_control(chain, 0, dev->TempChipAddr[chain][dev->chain_asic_temp_num[chain]], 1);
      check_asic_reg_with_addr(24u, dev->TempChipAddr[chain][dev->chain_asic_temp_num[chain]], chain, 1);
      ret = check_reg_temp(v12, 254u, 0, 0, dev->TempChipAddr[chain][dev->chain_asic_temp_num[chain]], chain);
      dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] = ret;
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(
          tmp42,
          2048u,
          "Chain[J%d] chip[%d] use PIC middle temp offset=%d typeID=%02x\n",
          chain,
          (dev->TempChipAddr[chain][dev->chain_asic_temp_num[chain]] >> 1) + 1,
          middle_Offset[8 * chain + dev->chain_asic_temp_num[chain]],
          dev->TempChipType[chain][dev->chain_asic_temp_num[chain]]);
        applog(5, tmp42, 0);
      }

      if ( dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 26
        && dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 85
        && dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 65 )
      {
        chip_hasNoMiddle = 1;
        DEVICEADDR[chain] = -104;
        v12 = DEVICEADDR[chain];
        ret = check_reg_temp(v12, 254u, 0, 0, dev->TempChipAddr[chain][dev->chain_asic_temp_num[chain]], chain);
        dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] = ret;
        if ( dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 26
          && dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 85
          && dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 65 )
        {
          DEVICEADDR[chain] = -102;
          v12 = DEVICEADDR[chain];
          ret = check_reg_temp(v12, 254u, 0, 0, dev->TempChipAddr[chain][dev->chain_asic_temp_num[chain]], chain);
          dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] = ret;
          if ( dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 26
            && dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 85
            && dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 65 )
          {
            DEVICEADDR[chain] = -100;
            v12 = DEVICEADDR[chain];
            ret = check_reg_temp(v12, 254u, 0, 0, dev->TempChipAddr[chain][dev->chain_asic_temp_num[chain]], chain);
            dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] = ret;
            if ( dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 26 )
            {
              v2 = dev->TempChipType[chain][dev->chain_asic_temp_num[chain]];
            }
          }
        }
      }

      if ( dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 26
        && dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 85
        && dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 65 )
      {
        dev->chain_asic_temp_num[chain] = 0;
        break;
      }

      if ( dev->TempChipType[chain][dev->chain_asic_temp_num[chain]] != 85 )
      {
        is218_Temp = 1;
      }

      v3 = dev->chain_asic_temp_num[chain];
      middle_Offset[8 * chain + v3] = do_calibration_sensor_offset(v12, dev->TempChipAddr[chain][v3], chain, v3);
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(
          tmp42,
          2048u,
          "Chain[J%d] chip[%d] get middle temp offset=%d typeID=%02x\n",
          chain,
          dev->TempChipAddr[chain][i],
          middle_Offset[8 * chain + dev->chain_asic_temp_num[chain]],
          dev->TempChipType[chain][dev->chain_asic_temp_num[chain]]);
        applog(5, tmp42, 0);
      }

      ++dev->chain_asic_temp_num[chain];
    }
  }

  if ( dev->chain_asic_temp_num[chain] <= 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Warning: Chain[J%d] has no temp offset in PIC! will fix it\n", chain + 1);
      applog(5, tmp42, 0);
    }

    dev->chain_asic_temp_num[chain] = 4;
    dev->TempChipAddr[chain][0] = 2 * (temp_offset[0] - 1);
    dev->TempChipAddr[chain][1] = 2 * (temp_offset[2] - 1);
    dev->TempChipAddr[chain][2] = 2 * (temp_offset[4] - 1);
    dev->TempChipAddr[chain][3] = 2 * (temp_offset[6] - 1);
    for ( i = 0; dev->chain_asic_temp_num[chain] > i; ++i )
    {
      set_misc_control(chain, 0, dev->TempChipAddr[chain][i], 1);
      check_asic_reg_with_addr(24u, dev->TempChipAddr[chain][i], chain, 1);
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Chain[J%d] use default temp chip[%d] \n", chain + 1, dev->TempChipAddr[chain][i]);
        applog(5, tmp42, 0);
      }

      v4 = do_calibration_sensor_offset(v12, dev->TempChipAddr[chain][i], chain, i);
      middle_Offset[8 * chain + i] = v4;
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(
          tmp42,
          2048u,
          "Chain[J%d] chip[%d] get middle temp offset=%d typeID=%02x\n",
          chain + 1,
          dev->TempChipAddr[chain][i],
          middle_Offset[8 * chain + i],
          dev->TempChipType[chain][i]);
        applog(5, tmp42, 0);
      }
    }
  }

  return 0;
}
