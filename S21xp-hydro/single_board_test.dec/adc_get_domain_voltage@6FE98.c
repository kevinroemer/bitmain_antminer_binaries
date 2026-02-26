void __cdecl adc_get_domain_voltage(uint8_t which_chain, uint32_t which_asic_address, uint8_t domain)
{
  float v3; // s15
  char time_stamp[48]; // [sp+20h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+50h] [bp+38h] BYREF
  char temp[12]; // [sp+850h] [bp+838h] BYREF
  char data[2048]; // [sp+85Ch] [bp+844h] BYREF
  float vol_out[256]; // [sp+105Ch] [bp+1044h] BYREF
  uint32_t Adc_inpiut_sel[5]; // [sp+145Ch] [bp+1444h]
  uint8_t domain_index[4]; // [sp+1470h] [bp+1458h]
  uint32_t vol_arry[256]; // [sp+1474h] [bp+145Ch] BYREF
  uint32_t loop_num; // [sp+1874h] [bp+185Ch]
  uint32_t vol; // [sp+1878h] [bp+1860h]
  uint32_t adc_voltage; // [sp+187Ch] [bp+1864h]
  uint32_t phase0_avg; // [sp+1880h] [bp+1868h]
  uint32_t end_loop; // [sp+1884h] [bp+186Ch]
  uint32_t max_loop; // [sp+1888h] [bp+1870h]
  int asic_1; // [sp+188Ch] [bp+1874h]
  int asic_0; // [sp+1890h] [bp+1878h]
  int i; // [sp+1894h] [bp+187Ch]
  int asic; // [sp+1898h] [bp+1880h]
  uint32_t loop; // [sp+189Ch] [bp+1884h]
  float min_vol; // [sp+18A0h] [bp+1888h]
  float max_vol; // [sp+18A4h] [bp+188Ch]
  float domain_vol; // [sp+18A8h] [bp+1890h]
  uint32_t vol_sum; // [sp+18ACh] [bp+1894h]

  max_loop = 9;
  end_loop = 100;
  phase0_avg = 0;
  adc_voltage = 0;
  vol = 0;
  vol_sum = 0;
  memset(vol_arry, 0, sizeof(vol_arry));
  *(_DWORD *)domain_index = 67305728;
  Adc_inpiut_sel[0] = 1;
  Adc_inpiut_sel[1] = 2;
  Adc_inpiut_sel[2] = 3;
  Adc_inpiut_sel[3] = 4;
  Adc_inpiut_sel[4] = 5;
  memset(vol_out, 0, sizeof(vol_out));
  memset(temp, 0, 10);
  domain_vol = 0.0;
  max_vol = 0.0;
  min_vol = 10.0;
  memset(data, 0, sizeof(data));
  loop = 0;
  loop_num = 0;
  send_set_config_command(
    which_chain,
    1u,
    which_asic_address,
    184u,
    (Adc_inpiut_sel[domain_index[domain]] << 13) | 0x230C030D);
  send_set_config_command(which_chain, 1u, which_asic_address, 185u, 1057047425u);
  send_set_config_command(which_chain, 1u, which_asic_address, 186u, 262160u);
  send_set_config_command(which_chain, 1u, which_asic_address, 187u, 53743232u);
  loop = 0;
  loop_num = 2;
  for ( asic = 0; Local_Config_Information->Hash_Board.Asic_Num > asic; ++asic )
  {
    for ( loop = 0; loop < loop_num; ++loop )
    {
      gADC_Data_Out.Data_out[asic][loop] = 0;
      gADC_Data_Out.counter[asic] = 0;
    }
  }

  for ( i = 0; i < loop_num; ++i )
  {
    send_set_config_command(
      which_chain,
      1u,
      which_asic_address,
      184u,
      (Adc_inpiut_sel[domain_index[domain]] << 13) | 0x232C030D);
    usleep(60000u);
    adc_voltage = get_register_value(which_asic_address, 17u, 0, Local_Config_Information->Hash_Board.Asic_Type);
  }

  for ( asic_0 = 0; Local_Config_Information->Hash_Board.Asic_Num > asic_0; ++asic_0 )
  {
    vol_sum = 0;
    for ( loop = 0; loop < loop_num; ++loop )
    {
      vol = gADC_Data_Out.Data_out[asic_0][loop] & 0x7FFF;
      if ( loop )
      {
        vol_sum += vol;
      }
    }

    phase0_avg = vol_sum / (loop - 1);
    vol_arry[asic_0] = phase0_avg;
  }

  for ( asic_1 = 0; Local_Config_Information->Hash_Board.Asic_Num > asic_1; ++asic_1 )
  {
    memset(temp, 0, 10u);
    v3 = (float)vol_arry[asic_1] / 2048.0 / 8.0 - 1.0;
    domain_vol = v3;
    if ( domain > 1u )
    {
      domain_vol = domain_vol + domain_vol;
    }

    snprintf(temp, 10u, "%.3f ", domain_vol);
    strcat(data, temp);
    if ( !((asic_1 + 1) % Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain) )
    {
      *(_WORD *)&data[strlen(data)] = 10;
    }

    if ( domain_vol > max_vol )
    {
      max_vol = domain_vol;
    }

    if ( domain_vol < min_vol )
    {
      min_vol = domain_vol;
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: domain %d vol :\n%s\n\n", "adc_get_domain_voltage", domain, data);
  snprintf(tmp1, 2048u, "domain %d vol :\n%s\n", domain, data);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: max_vol %f,min_vol %f, %f\n\n", "adc_get_domain_voltage", max_vol, min_vol, (float)(max_vol / min_vol));
  snprintf(tmp1, 2048u, "max_vol %f,min_vol %f, %f\n", max_vol, min_vol, (float)(max_vol / min_vol));
  log_to_file(tmp1, time_stamp);
}
