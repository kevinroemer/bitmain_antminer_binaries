uint32_t __cdecl adc_get_domain_vol_dv_out(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        uint32_t Adc_inpiut_sel)
{
  uint32_t adc_voltage; // [sp+1Ch] [bp+14h]
  uint32_t loop_num; // [sp+28h] [bp+20h]
  uint32_t loop; // [sp+2Ch] [bp+24h]
  uint32_t vol_sum; // [sp+30h] [bp+28h]
  uint32_t phase0_avg; // [sp+34h] [bp+2Ch]

  phase0_avg = 0;
  vol_sum = 0;
  send_set_config_command(which_chain, mode, which_asic_address, 184u, (Adc_inpiut_sel << 13) | 0x230C030D);
  send_set_config_command(which_chain, mode, which_asic_address, 185u, 1057047425u);
  send_set_config_command(which_chain, mode, which_asic_address, 186u, 262160u);
  send_set_config_command(which_chain, mode, which_asic_address, 187u, 53743232u);
  loop = 0;
  loop_num = 0;
  do
  {
    send_set_config_command(which_chain, mode, which_asic_address, 184u, (Adc_inpiut_sel << 13) | 0x232C030D);
    usleep(60000u);
    adc_voltage = get_register_info(which_asic_address, 15u, 0, "1370");
    if ( adc_voltage >> 31 == 1 )
    {
      if ( loop )
      {
        vol_sum += adc_voltage & 0x7FFF;
      }

      ++loop;
    }

    ++loop_num;
  }
  while ( loop != 9 && loop_num <= 20 );

  if ( loop > 1 )
  {
    return vol_sum / (loop - 1);
  }

  return phase0_avg;
}
