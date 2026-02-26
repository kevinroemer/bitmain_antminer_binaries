bool __cdecl bitmain_soc_prepare(thr_info *thr)
{
  const char *v1; // r3
  init_config soc_config; // [sp+18h] [bp+8h] BYREF
  FILE *pFile; // [sp+38h] [bp+28h]
  int ret; // [sp+3Ch] [bp+2Ch]
  bitmain_soc_info *info; // [sp+40h] [bp+30h]
  cgpu_info *bitmain_soc; // [sp+44h] [bp+34h]

  bitmain_soc = thr->cgpu;
  info = (bitmain_soc_info *)bitmain_soc->device_data;
  ret = 0;
  info->thr = thr;
  mutex_init(&info->lock, "driver-btm-soc.c", "bitmain_soc_prepare", 7389);
  cglock_init(&info->update_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 7390);
  cglock_init(&info->pool0.data_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 7391);
  cglock_init(&info->pool1.data_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 7392);
  cglock_init(&info->pool2.data_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 7393);
  memset(&soc_config, 0, sizeof(soc_config));
  soc_config.token_type = 81;
  soc_config.length = 26;
  *((_BYTE *)&soc_config + 4) |= 1u;
  *((_BYTE *)&soc_config + 4) = *((_BYTE *)&soc_config + 4) & 0xFD | (2 * opt_bitmain_fan_ctrl);
  *((_BYTE *)&soc_config + 4) |= 4u;
  *((_BYTE *)&soc_config + 4) |= 8u;
  *((_BYTE *)&soc_config + 4) |= 16u;
  *((_BYTE *)&soc_config + 4) |= 32u;
  *((_BYTE *)&soc_config + 4) |= 64u;
  *((_BYTE *)&soc_config + 4) |= 128u;
  *((_BYTE *)&soc_config + 5) |= 1u;
  *((_BYTE *)&soc_config + 5) |= 2u;
  *((_BYTE *)&soc_config + 5) |= 4u;
  soc_config.asic_num = 60;
  soc_config.fan_pwm_percent = opt_bitmain_fan_pwm;
  soc_config.temperature = 80;
  soc_config.frequency = opt_bitmain_soc_freq;
  soc_config.voltage = opt_bitmain_soc_voltage;
  soc_config.chain_check_time_integer = 10;
  soc_config.chain_check_time_fractions = 10;
  soc_config.chip_address = 4;
  soc_config.chain_min_freq = 400;
  soc_config.chain_max_freq = 600;
  soc_config.crc = CRC16(&soc_config.token_type, 30u);
  ret = bitmain_soc_init(soc_config);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      if ( ret )
      {
        v1 = "failed";
      }
      else
      {
        v1 = "success";
      }

      fprintf(pFile, "%s:%d:%s: bitmain soc init %s.\n", "driver-btm-soc.c", 7431, "bitmain_soc_prepare", v1);
    }

    fclose(pFile);
  }

  return 1;
}
