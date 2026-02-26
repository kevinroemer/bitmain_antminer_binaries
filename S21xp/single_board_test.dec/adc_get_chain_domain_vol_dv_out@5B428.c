uint32_t __cdecl adc_get_chain_domain_vol_dv_out(uint8_t which_chain, uint32_t which_domiam)
{
  int v2; // r3
  float v3; // s15
  float v4; // s15
  uint32_t Adc_inpiut_sel[4]; // [sp+14h] [bp+Ch]
  int asic_num; // [sp+24h] [bp+1Ch]
  int asic_id; // [sp+28h] [bp+20h]
  uint32_t phase0_avg; // [sp+2Ch] [bp+24h]
  uint32_t end_loop; // [sp+30h] [bp+28h]
  int asic_id_0; // [sp+34h] [bp+2Ch]
  int count; // [sp+38h] [bp+30h]
  uint32_t loop_num; // [sp+3Ch] [bp+34h]
  _BYTE v16[4]; // [sp+40h] [bp+38h] BYREF

  end_loop = 20;
  phase0_avg = 0;
  loop_num = 0;
  Adc_inpiut_sel[0] = 1;
  Adc_inpiut_sel[1] = 2;
  Adc_inpiut_sel[2] = 4;
  Adc_inpiut_sel[3] = 5;
  asic_id = 0;
  asic_num = 0;
  memset(g_chain_vol_data, 0, sizeof(g_chain_vol_data));
  send_set_config_command(which_chain, 1u, 0, 184u, (*(_DWORD *)&v16[4 * which_domiam - 44] << 13) | 0x230C030D);
  send_set_config_command(which_chain, 1u, 0, 185u, 1057047425u);
  send_set_config_command(which_chain, 1u, 0, 186u, 262160u);
  send_set_config_command(which_chain, 1u, 0, 187u, 53743232u);
  do
  {
    send_set_config_command(which_chain, 1u, 0, 184u, (*(_DWORD *)&v16[4 * which_domiam - 44] << 13) | 0x232C030D);
    usleep(60000u);
    get_register_info(0, 15u, 1, "1370");
    count = 0;
    while ( 1 )
    {
      v2 = count++;
      if ( v2 > 29 || g_chain_vol_data[which_chain].got_vol_asics_everytime == g_rt.config->asics )
      {
        break;
      }

      usleep(500000u);
    }

    ++loop_num;
    g_chain_vol_data[which_chain].got_vol_asics_everytime = 0;
    memset(
      g_chain_vol_data[which_chain].got_vol_flag_everytime,
      0,
      sizeof(g_chain_vol_data[which_chain].got_vol_flag_everytime));
  }
  while ( loop_num <= end_loop && g_chain_vol_data[which_chain].finish_read_vol_asics != g_rt.config->asics );

  for ( asic_id_0 = 0; g_rt.config->asics > asic_id_0; ++asic_id_0 )
  {
    phase0_avg = g_chain_vol_data[which_chain].asic_vol_data_info[asic_id_0].asic_returned_vol_data
               / (g_chain_vol_data[which_chain].asic_vol_data_info[asic_id_0].asic_returned_vol_count - 1);
    v3 = (float)phase0_avg / 2048.0 / 8.0 - 1.0;
    g_asic_vol_domain[which_chain][asic_id_0][which_domiam] = v3;
    if ( which_domiam > 1 )
    {
      v4 = g_asic_vol_domain[which_chain][asic_id_0][which_domiam];
      g_asic_vol_domain[which_chain][asic_id_0][which_domiam] = v4 + v4;
    }
  }

  return 0;
}
