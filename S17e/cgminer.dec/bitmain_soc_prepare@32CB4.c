bool __cdecl bitmain_soc_prepare(thr_info *thr)
{
  init_config soc_config; // [sp+18h] [bp-2Ch] BYREF
  bitmain_soc_info *info; // [sp+38h] [bp-Ch]
  cgpu_info *bitmain_soc; // [sp+3Ch] [bp-8h]

  bitmain_soc = thr->cgpu;
  info = (bitmain_soc_info *)bitmain_soc->device_data;
  info->thr = thr;
  mutex_init(&info->lock, "driver-btm-soc.c", "bitmain_soc_prepare", 8340);
  cglock_init(&info->update_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 8341);
  cglock_init(&info->pool0.data_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 8342);
  cglock_init(&info->pool1.data_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 8343);
  cglock_init(&info->pool2.data_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 8344);
  memset(&soc_config, 0, sizeof(soc_config));
  soc_config.token_type = 81;
  soc_config.length = 26;
  *((_BYTE *)&soc_config + 4) |= 1u;
  *((_BYTE *)&soc_config + 4) |= 2u;
  *((_BYTE *)&soc_config + 4) |= 4u;
  *((_BYTE *)&soc_config + 4) |= 8u;
  *((_BYTE *)&soc_config + 4) |= 16u;
  *((_BYTE *)&soc_config + 4) |= 32u;
  *((_BYTE *)&soc_config + 4) |= 64u;
  *((_BYTE *)&soc_config + 4) |= 128u;
  *((_BYTE *)&soc_config + 5) |= 1u;
  *((_BYTE *)&soc_config + 5) |= 2u;
  *((_BYTE *)&soc_config + 5) |= 4u;
  soc_config.chain_num = 9;
  soc_config.asic_num = 54;
  soc_config.fan_pwm_percent = 100;
  soc_config.temperature = 80;
  soc_config.frequency = opt_bitmain_soc_freq;
  soc_config.voltage = opt_bitmain_soc_voltage;
  soc_config.chain_check_time_integer = 10;
  soc_config.chain_check_time_fractions = 10;
  soc_config.chip_address = 4;
  soc_config.chain_min_freq = 400;
  soc_config.chain_max_freq = 600;
  soc_config.crc = CRC16(&soc_config.token_type, 30u);
  bitmain_soc_init(soc_config);
  return 1;
}
