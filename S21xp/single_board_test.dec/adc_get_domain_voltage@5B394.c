float __cdecl adc_get_domain_voltage(uint8_t which_chain, uint8_t mode, uint32_t which_asic_address, int domain)
{
  uint32_t Adc_inpiut_sel[5]; // [sp+14h] [bp+14h]
  uint32_t dv0_avg; // [sp+28h] [bp+28h]
  float vol; // [sp+2Ch] [bp+2Ch]
  _DWORD vars0[4]; // [sp+30h] [bp+30h] BYREF

  vol = 0.0;
  dv0_avg = 0;
  Adc_inpiut_sel[0] = 1;
  Adc_inpiut_sel[1] = 2;
  Adc_inpiut_sel[2] = 3;
  Adc_inpiut_sel[3] = 4;
  Adc_inpiut_sel[4] = 5;
  return COERCE_FLOAT(adc_get_domain_vol_dv_out(which_chain, mode, which_asic_address, vars0[domain - 7]));
}
