float __cdecl get_chain_asic_domain_avg_voltage(uint8_t which_chain, uint8_t which_domain)
{
  float v2; // s0
  float result; // r0
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+3Ch] BYREF
  float vol[65]; // [sp+14Ch] [bp+13Ch] BYREF
  float vol_avg; // [sp+250h] [bp+240h]
  int32_t asic_num; // [sp+254h] [bp+244h]
  float vol_sum; // [sp+258h] [bp+248h]
  int32_t asic; // [sp+25Ch] [bp+24Ch]

  asic_num = g_rt.config->asics;
  vol_sum = 0.0;
  vol_avg = 0.0;
  result = COERCE_FLOAT(memset(vol, 0, sizeof(vol)));
  for ( asic = 0; g_rt.config->asics > asic; ++asic )
  {
    adc_get_domain_voltage(which_chain, 0, asic * g_rt.config->interval, which_domain);
    vol[asic] = v2;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : chain%d, domain%d, asic %03d, voltage:%f\n",
      "get_chain_asic_domain_avg_voltage",
      which_chain,
      which_domain,
      asic,
      vol[asic]);
    snprintf(tmp1, 256u, "chain%d, domain%d, asic %03d, voltage:%f", which_chain, which_domain, asic, vol[asic]);
    log_to_file(tmp1, time_stamp);
    LODWORD(result) = 4 * asic;
    g_asic_vol_domain[asic][which_domain] = vol[asic];
  }

  for ( asic = 0; g_rt.config->asics > asic; ++asic )
  {
    if ( vol[asic] == 0.0 )
    {
      return result;
    }

    vol_sum = vol_sum + vol[asic];
  }

  vol_avg = vol_sum / (float)asic_num;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : chain%d, domain%d, asic avg voltage:%f\n",
    "get_chain_asic_domain_avg_voltage",
    which_chain,
    which_domain,
    vol_avg);
  snprintf(tmp1, 256u, "chain%d, domain%d, asic avg voltage:%f", which_chain, which_domain, vol_avg);
  log_to_file(tmp1, time_stamp);
  return result;
}
