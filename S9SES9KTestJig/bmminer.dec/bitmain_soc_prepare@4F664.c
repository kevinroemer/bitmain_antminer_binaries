bool __cdecl bitmain_soc_prepare(thr_info *thr)
{
  init_config soc_config; // [sp+18h] [bp+8h] BYREF
  bitmain_soc_info *info; // [sp+38h] [bp+28h]
  cgpu_info *bitmain_soc; // [sp+3Ch] [bp+2Ch]

  bitmain_soc = thr->cgpu;
  info = (bitmain_soc_info *)bitmain_soc->device_data;
  info->thr = thr;
  mutex_init_1(&info->lock, "driver-btm-soc.c", "bitmain_soc_prepare", 11731);
  cglock_init_0(&info->update_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 11732);
  cglock_init_0(&info->pool0.data_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 11733);
  cglock_init_0(&info->pool1.data_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 11734);
  cglock_init_0(&info->pool2.data_lock, "driver-btm-soc.c", "bitmain_soc_prepare", 11735);
  *(_DWORD *)&soc_config.token_type = 1704017;
  *(_DWORD *)&soc_config.chain_num = 1342191113;
  soc_config.timeout_data_fractions = 0;
  soc_config.reg_data = 0;
  *(_DWORD *)&soc_config.chip_address = 26214404;
  *(_DWORD *)&soc_config.chain_max_freq = 600;
  *((_DWORD *)&soc_config + 1) = (unsigned __int8)(2 * opt_bitmain_fan_ctrl) | 0xFD;
  *(_WORD *)((char *)&soc_config + 5) = 7;
  soc_config.fan_pwm_percent = opt_bitmain_fan_pwm;
  soc_config.frequency = opt_bitmain_soc_freq;
  soc_config.voltage[0] = 7;
  strcpy((char *)&soc_config.voltage[1], "%\n\n");
  soc_config.crc = CRC16(&soc_config.token_type, 30u);
  bitmain_soc_init(soc_config);
  return 1;
}
